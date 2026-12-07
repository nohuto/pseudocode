/*
 * XREFs of PiUEventGetDmObjectFromUserHandle
 * Callers:
 *     PiUEventHandleRegistration
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PnpGetRelatedTargetDevice
 *     PsIsProcessAppContainer
 */

__int64 __fastcall PiUEventGetDmObjectFromUserHandle(void *a1, PVOID *a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v7; // eax
  PVOID v8; // rsi
  int v9; // ebx
  int RelatedTargetDevice; // eax
  __int64 v11; // rdi
  bool IsProcessAppContainer; // al
  char *v13; // rcx
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  PVOID Object; // [rsp+70h] [rbp+40h] BYREF
  PVOID P; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  *a3 = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  v15 = 0LL;
  P = 0LL;
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(a1, 0, (POBJECT_TYPE)IoFileObjectType, PreviousMode, &Object, 0LL);
  v8 = Object;
  if ( v7 >= 0 )
  {
    RelatedTargetDevice = PnpGetRelatedTargetDevice((PFILE_OBJECT)Object, &v15);
    v11 = v15;
    if ( RelatedTargetDevice >= 0 )
    {
      v9 = PiDmGetObject(1, *(unsigned __int16 **)(v15 + 48), &P);
      if ( v9 < 0 )
      {
        v13 = (char *)P;
      }
      else
      {
        IsProcessAppContainer = PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process);
        v11 = v15;
        if ( IsProcessAppContainer )
        {
          *a3 = *(_QWORD *)(v15 + 32);
        }
        v13 = 0LL;
        v8 = Object;
        *a2 = P;
      }
      if ( v13 )
      {
        PiDmObjectRelease(v13);
      }
    }
    else
    {
      v9 = -1073741811;
    }
    if ( v11 )
    {
      ObfDereferenceObject(*(PVOID *)(v11 + 32));
    }
  }
  else
  {
    v9 = -1073741811;
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return (unsigned int)v9;
}
