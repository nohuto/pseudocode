/*
 * XREFs of ?ProcessSetTarget@CBaseExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETTARGET@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 */

__int64 __fastcall CBaseExpression::ProcessSetTarget(
        CBaseExpression *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETTARGET *a3)
{
  volatile signed __int64 *v4; // r8
  unsigned int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rax
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx

  v4 = 0LL;
  v5 = *((_DWORD *)a3 + 3);
  if ( v5 )
  {
    if ( v5 < *((_DWORD *)a2 + 7) && (v6 = *((_DWORD *)a2 + 6) * v5, v7 = *((_QWORD *)a2 + 5), *(_DWORD *)(v6 + v7)) )
    {
      v4 = *(volatile signed __int64 **)(v6 + v7 + 8);
    }
    else
    {
      v4 = 0LL;
    }
  }
  *((_DWORD *)this + 53) = *((_DWORD *)a3 + 2);
  v8 = CBaseExpression::SetTarget(
         (__int64)this,
         *((_DWORD *)a2 + 12),
         v4,
         *((_DWORD *)a3 + 4),
         *((_DWORD *)a3 + 9),
         *((unsigned __int16 *)a3 + 17),
         *((_BYTE *)a3 + 32),
         *((_QWORD *)a3 + 3));
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x51u, 0LL);
  }
  else
  {
    return 0;
  }
  return v9;
}
