/*
 * XREFs of DifObjTrkInsertItem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     DifIsValidTrackingObject
 *     DifObjTrkGetPluginContext
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     MmGetVaTypeForVerifier
 *     RtlInsertElementGenericTableAvl
 */

__int64 __fastcall DifObjTrkInsertItem(unsigned int a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  __int64 result; // rax
  unsigned int *PluginContext; // r14
  PEX_SPIN_LOCK v8; // rbx
  int VaTypeForVerifier; // eax
  LONG *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  BOOLEAN NewElement[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int8 v16[4]; // [rsp+24h] [rbp-2Ch] BYREF
  _DWORD Buffer[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-18h]

  v3 = a3;
  Buffer[1] = 0;
  *(_WORD *)v16 = 0;
  if ( KeGetCurrentIrql() > 2u )
  {
    return 3221225659LL;
  }
  result = DifIsValidTrackingObject(a1, a2, a3);
  if ( (int)result < 0 )
  {
    return result;
  }
  PluginContext = (unsigned int *)DifObjTrkGetPluginContext(a1);
  if ( !PluginContext )
  {
    return 3221225659LL;
  }
  v8 = DifObjTrkContext;
  if ( (unsigned __int64)(unsigned int)DifObjTrkContext[206] >= *((_QWORD *)DifObjTrkContext + 104) )
  {
    return 3221225998LL;
  }
  VaTypeForVerifier = MmGetVaTypeForVerifier(a2);
  if ( VaTypeForVerifier == 5 )
  {
    return 3221225485LL;
  }
  Buffer[0] = a1;
  v18 = a2;
  v10 = &v8[30 * VaTypeForVerifier];
  v11 = *PluginContext;
  if ( (_DWORD)v11 )
  {
    v12 = a2 + v11;
  }
  else
  {
    v12 = a2 + v3;
  }
  v19 = v12;
  NewElement[0] = 0;
  DifAcquireSpinLockAtDpcLevelSafe((__int64)v16);
  RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v10 + 16), Buffer, 0x18u, NewElement);
  if ( NewElement[0] )
  {
    ++DifObjTrkContext[206];
    v14 = v18;
    if ( v10[27] == 1 )
    {
      *((_QWORD *)v10 + 22) = v18;
      *((_QWORD *)v10 + 21) = v18;
    }
    else
    {
      if ( v18 < *((_QWORD *)v10 + 21) )
      {
        *((_QWORD *)v10 + 21) = v18;
        v14 = v18;
      }
      if ( v14 > *((_QWORD *)v10 + 22) )
      {
        *((_QWORD *)v10 + 22) = v14;
      }
    }
  }
  DifReleaseSpinLockFromDpcLevelSafe(v16, v13);
  return 0LL;
}
