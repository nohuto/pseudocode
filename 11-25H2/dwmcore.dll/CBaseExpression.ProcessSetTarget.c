/*
 * XREFs of ?ProcessSetTarget@CBaseExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETTARGET@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 */

__int64 __fastcall CBaseExpression::ProcessSetTarget(
        CBaseExpression *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETTARGET *a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rbx
  __int64 v5; // rax
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx

  v3 = *((_DWORD *)a3 + 3);
  v4 = 0LL;
  if ( v3 )
  {
    if ( v3 < *((_DWORD *)a2 + 7) )
    {
      v5 = *((_QWORD *)a2 + 5);
      if ( *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v5) )
      {
        v4 = *(_QWORD *)(*((_DWORD *)a2 + 6) * v3 + v5 + 8);
      }
    }
  }
  *((_DWORD *)this + 54) = v3;
  *((_DWORD *)this + 55) = *((_DWORD *)a3 + 2);
  v6 = CBaseExpression::SetTarget(
         (__int64)this,
         *((_DWORD *)a2 + 12),
         v4,
         *((_DWORD *)a3 + 4),
         *((_DWORD *)a3 + 9),
         *((unsigned __int16 *)a3 + 17),
         *((_BYTE *)a3 + 32),
         *((_QWORD *)a3 + 3));
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x5Cu, 0LL);
  }
  else
  {
    return 0;
  }
  return v7;
}
