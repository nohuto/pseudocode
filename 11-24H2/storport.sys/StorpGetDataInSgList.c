/*
 * XREFs of StorpGetDataInSgList
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpGetDataInSgList(__int64 a1, __int64 a2, _QWORD *a3)
{
  int **v3; // rax
  unsigned int v4; // r9d
  int *v5; // rcx
  int v6; // r10d
  __int64 v8; // rcx

  v3 = *(int ***)(a1 - 16);
  v4 = 0;
  if ( !v3 )
  {
    return 3238002694LL;
  }
  v5 = *v3;
  if ( !*v3 )
  {
    return 3238002694LL;
  }
  v6 = *v5;
  if ( ((_BYTE)v3[31] & 1) != 0 )
  {
    if ( v6 != 1314275652 )
    {
      return 3238002694LL;
    }
  }
  else
  {
    if ( v6 != 1094997074 )
    {
      return 3238002694LL;
    }
    if ( (*((_BYTE *)v5 + 4371) & 4) != 0 )
    {
      return (unsigned int)-1056964602;
    }
  }
  if ( a3 )
  {
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v8 = *(_QWORD *)(a2 + 96);
    }
    else
    {
      v8 = *(_QWORD *)(a2 + 48);
    }
    *a3 = *(_QWORD *)(v8 + 152);
    return v4;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
  }
  return (unsigned int)-1056964602;
}
