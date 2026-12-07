/*
 * XREFs of WfpAleGetEnterpriseIdAndPolicyFlags
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     GetEnterpriseContext
 *     memmove
 *     SrpGetEnterpriseContext
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpPoolAllocNonPaged
 *     WfpRaiseIrqlToDispatchLevel
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleGetEnterpriseIdAndPolicyFlags(__int64 a1)
{
  __int64 v2; // r14
  KIRQL v3; // si
  int v4; // ebx
  __int64 v5; // rcx
  int EnterpriseContext; // eax
  int v7; // ebp
  const void **v8; // rbx
  unsigned int v10; // r8d
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h]
  PVOID P; // [rsp+70h] [rbp+8h] BYREF

  P = 0LL;
  *(_OWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v3 = WfpRaiseIrqlToDispatchLevel();
    v4 = 1;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    if ( a1 == -224 )
    {
      EnterpriseContext = SrpGetEnterpriseContext(v5, &P);
    }
    else
    {
      v12 = a1 + 224;
      v13 = 0LL;
      v11 = 0LL;
      EnterpriseContext = GetEnterpriseContext((__int64 *)&v11, &P);
    }
    v7 = EnterpriseContext;
    if ( v4 )
    {
      WfpLowerIrqlFromDispatchLevel(v3);
    }
    v8 = (const void **)P;
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "SrpGetEnterpriseContextTokenAccessInformation",
          v7);
      }
      v2 = v7;
    }
    else
    {
      *(_QWORD *)(a1 + 176) = *((_QWORD *)P + 1);
      if ( *((_DWORD *)v8 + 1) )
      {
        v2 = WfpPoolAllocNonPaged(*((unsigned __int16 *)v8 + 8) + 2LL, 'EelA', (_QWORD *)(a1 + 168));
        if ( !v2 )
        {
          memmove(*(void **)(a1 + 168), v8[3], *((unsigned __int16 *)v8 + 8));
          v10 = *((unsigned __int16 *)v8 + 8);
          *(_WORD *)(a1 + 160) = v10;
          *(_WORD *)(a1 + 162) = *((_WORD *)v8 + 9);
          *(_WORD *)(*(_QWORD *)(a1 + 168) + 2 * ((unsigned __int64)v10 >> 1)) = 0;
        }
      }
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
  }
  return v2;
}
