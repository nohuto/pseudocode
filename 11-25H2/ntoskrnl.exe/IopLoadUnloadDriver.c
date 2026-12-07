/*
 * XREFs of IopLoadUnloadDriver
 * Callers:
 *     IopCompleteUnloadOrDelete
 *     IopLoadDriverImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifIsPluginRunningWithoutReboot
 *     ExFreePoolWithTag
 *     IopInterlockedRemoveHeadList
 *     IopLoadDriver
 *     KeSetEvent
 *     ObfDereferenceObject
 *     VfDriverProcessUnload
 *     VfIsVerifierEnabled
 *     ZwOpenKey
 */

LONG __fastcall IopLoadUnloadDriver(__int64 a1)
{
  __int64 v2; // rcx
  UNICODE_STRING *v3; // rax
  int v4; // ebx
  PVOID *v6; // rax
  PVOID *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+70h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+28h] BYREF

  v11 = 0;
  v2 = *(_QWORD *)(a1 + 56);
  KeyHandle = 0LL;
  if ( v2 )
  {
    guard_dispatch_icall_no_overrides(v2);
    if ( (unsigned int)VfIsVerifierEnabled() || DifIsPluginRunningWithoutReboot(v9, v8) )
    {
      VfDriverProcessUnload(*(_QWORD *)(a1 + 56));
    }
    v4 = 0;
  }
  else
  {
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    v3 = *(UNICODE_STRING **)(a1 + 64);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = v3;
    v4 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v4 >= 0 )
    {
      v4 = IopLoadDriver(KeyHandle, 1, 0, &v11);
      if ( v4 == -1073740955 )
      {
        v4 = v11;
      }
      else if ( v4 == -1073740914 )
      {
        v4 = -1073741772;
      }
      if ( IopInitSystemCompletedEnoughForReInitRoutines )
      {
        while ( 1 )
        {
          v6 = (PVOID *)IopInterlockedRemoveHeadList((_QWORD **)&IopDriverReinitializeQueueHead);
          v7 = v6;
          if ( !v6 )
          {
            break;
          }
          ++*(_DWORD *)(*((_QWORD *)v6[2] + 6) + 16LL);
          *((_DWORD *)v6[2] + 4) &= ~8u;
          guard_dispatch_icall_no_overrides((__int64)v6[2], v6[4], *(unsigned int *)(*((_QWORD *)v6[2] + 6) + 16LL));
          ObfDereferenceObject(v7[2]);
          ExFreePoolWithTag(v7, 0);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 72) = v4;
  return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
}
