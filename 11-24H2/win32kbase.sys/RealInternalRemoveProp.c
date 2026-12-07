/*
 * XREFs of RealInternalRemoveProp
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     _FindProp
 *     Feature_829055289__private_IsEnabledDeviceUsageNoInline
 *     UserDeleteAtomFromAtomTable
 *     UserGlobalAtomTableCallout
 */

__int64 __fastcall RealInternalRemoveProp(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  int v4; // ebx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // r14
  struct _RTL_ATOM_TABLE *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx

  v3 = a3;
  v4 = a2;
  LockRefactorStagingAssertOwned((struct _KTHREAD **)a1, a2, a3);
  result = FindProp(a1, (unsigned __int16)v4, v3);
  v11 = result;
  if ( result )
  {
    v12 = *(_QWORD *)(a1 + 24);
    v13 = *(_QWORD *)result;
    if ( !v3 && ((*(_BYTE *)(result + 10) & 2) != 0 || HIWORD(v4) == 1) )
    {
      v14 = (struct _RTL_ATOM_TABLE *)UserGlobalAtomTableCallout(v8, v7, v9, v10);
      v15 = (__int64)v14;
      if ( v14 )
      {
        UserDeleteAtomFromAtomTable(v14, *(unsigned __int16 *)(v11 + 8));
        if ( (unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
        {
          RtlDereferenceAtomTable(v15);
        }
      }
    }
    --*(_DWORD *)(v12 + 4);
    result = v13;
    v16 = 2LL * *(unsigned int *)(v12 + 4);
    *(_OWORD *)v11 = *(_OWORD *)(v12 + 16LL * *(unsigned int *)(v12 + 4) + 8);
    *(_OWORD *)(v12 + 8 * v16 + 8) = 0LL;
  }
  return result;
}
