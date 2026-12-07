/*
 * XREFs of DifObjTrkRemoveItem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     DifIsValidTrackingObject
 *     DifObjTrkGetPluginContext
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     MmGetVaTypeForVerifier
 *     RtlDeleteElementGenericTableAvl
 *     RtlGetElementGenericTableAvl
 */

BOOLEAN __fastcall DifObjTrkRemoveItem(unsigned int a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  unsigned int *PluginContext; // r15
  unsigned __int64 v7; // rdx
  int VaTypeForVerifier; // eax
  RTL_AVL_TABLE *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  BOOLEAN v13; // di
  unsigned int NumberGenericTableElements; // ecx
  PVOID ElementGenericTableAvl; // rax
  _RTL_BALANCED_LINKS *v16; // rax
  unsigned __int8 v18[8]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD Buffer[2]; // [rsp+28h] [rbp-28h] BYREF
  _RTL_BALANCED_LINKS *v20; // [rsp+30h] [rbp-20h]
  __int64 v21; // [rsp+38h] [rbp-18h]

  v3 = a3;
  Buffer[1] = 0;
  *(_WORD *)v18 = 0;
  if ( KeGetCurrentIrql() > 2u )
  {
    return 0;
  }
  if ( (int)DifIsValidTrackingObject(a1, a2, a3) < 0 )
  {
    return 0;
  }
  PluginContext = (unsigned int *)DifObjTrkGetPluginContext(a1);
  VaTypeForVerifier = MmGetVaTypeForVerifier(v7);
  if ( VaTypeForVerifier == 5 )
  {
    return 0;
  }
  v9 = (RTL_AVL_TABLE *)&DifObjTrkContext[30 * VaTypeForVerifier + 16];
  if ( !v9->NumberGenericTableElements
    || (_RTL_BALANCED_LINKS *)a2 < v9[1].BalancedRoot.Parent
    || (_RTL_BALANCED_LINKS *)a2 > v9[1].BalancedRoot.LeftChild )
  {
    return 0;
  }
  Buffer[0] = a1;
  v20 = (_RTL_BALANCED_LINKS *)a2;
  v10 = *PluginContext;
  if ( (_DWORD)v10 )
  {
    v11 = a2 + v10;
  }
  else
  {
    v11 = a2 + v3;
  }
  v21 = v11;
  DifAcquireSpinLockAtDpcLevelSafe((__int64)v18);
  v13 = RtlDeleteElementGenericTableAvl(v9, Buffer);
  if ( v13 )
  {
    --DifObjTrkContext[206];
    NumberGenericTableElements = v9->NumberGenericTableElements;
    if ( NumberGenericTableElements )
    {
      if ( NumberGenericTableElements == 1 )
      {
        ElementGenericTableAvl = RtlGetElementGenericTableAvl(v9, 0);
        v9[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)*((_QWORD *)ElementGenericTableAvl + 1);
        v9[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)*((_QWORD *)ElementGenericTableAvl + 1);
      }
      else
      {
        v16 = v20;
        if ( v20 <= v9[1].BalancedRoot.Parent )
        {
          v9[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)*((_QWORD *)RtlGetElementGenericTableAvl(v9, 0) + 1);
          v16 = v20;
        }
        if ( v16 >= v9[1].BalancedRoot.LeftChild )
        {
          v9[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)*((_QWORD *)RtlGetElementGenericTableAvl(
                                                                              v9,
                                                                              v9->NumberGenericTableElements - 1)
                                                                + 1);
        }
      }
    }
    else
    {
      v9[1].BalancedRoot.LeftChild = 0LL;
      v9[1].BalancedRoot.Parent = 0LL;
    }
  }
  DifReleaseSpinLockFromDpcLevelSafe(v18, v12);
  return v13;
}
