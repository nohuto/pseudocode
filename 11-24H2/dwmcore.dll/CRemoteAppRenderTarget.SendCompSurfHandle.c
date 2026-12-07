/*
 * XREFs of ?SendCompSurfHandle@CRemoteAppRenderTarget@@IEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CRemoteAppRenderTarget@@UEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendMetaData@CRemoteAppRenderTarget@@IEBAJAEBU_DWMIndirectMetaData@@@Z
 *     memset_0
 */

__int64 __fastcall CRemoteAppRenderTarget::SendCompSurfHandle(CRemoteAppRenderTarget *this)
{
  __int64 v1; // rsi
  unsigned __int32 v2; // ebx
  CRemoteAppRenderTarget *v4; // rcx
  signed __int32 v5; // eax
  __int64 v7; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v8[9]; // [rsp+38h] [rbp-50h] BYREF

  v1 = *((_QWORD *)this + 23);
  v2 = 0;
  if ( v1 )
  {
    v7 = 6LL;
    memset_0(v8, 0, 0x40uLL);
    v8[0] = *((_QWORD *)this + 321);
    v8[1] = v1;
    v5 = CRemoteAppRenderTarget::SendMetaData(v4, (const struct _DWMIndirectMetaData *)&v7);
    v2 = v5;
    if ( v5 >= 0 )
    {
      *((_BYTE *)this + 2590) = 0;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1A8u, 0LL);
    }
  }
  return v2;
}
