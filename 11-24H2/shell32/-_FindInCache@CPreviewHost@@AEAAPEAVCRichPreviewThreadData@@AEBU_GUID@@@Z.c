/*
 * XREFs of ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x180485924
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180485420 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z @ 0x180485540 (-LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRich.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x1801F0C4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x180227594 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1802275C0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

struct CRichPreviewThreadData *__fastcall CPreviewHost::_FindInCache(CPreviewHost *this, struct _GUID *a2)
{
  __int64 v2; // rbx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  char *Ptr; // rax
  char *v9; // rax
  HANDLE *v10; // rsi
  DWORD v11; // edx
  CRichPreviewThreadData *v13; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v6 )
    {
      v7 = *(_DWORD *)v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( i >= v7 )
      break;
    if ( DPA_GetPtr(v6, i) )
    {
      Ptr = (char *)DPA_GetPtr(*((HDPA *)this + 7), i);
      if ( _(a2, Ptr + 12) )
      {
        v9 = (char *)DPA_GetPtr(*((HDPA *)this + 7), i);
        v13 = (CRichPreviewThreadData *)v9;
        _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
        if ( v9 )
        {
          v10 = (HANDLE *)(v9 + 48);
          if ( !*((_QWORD *)v9 + 6)
            || ((dwindex = 0,
                 !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl))
              ? (v11 = 2000)
              : (v11 = 0),
                CoWaitForMultipleHandles(0, v11, 1u, v10, &dwindex) < 0) )
          {
            CRichPreviewThreadData::Release(v13);
            DPA_DeletePtr(*((HDPA *)this + 7), i);
            SafeRelease<CRichPreviewThreadData>(&v13);
          }
        }
        return v13;
      }
    }
  }
  return (struct CRichPreviewThreadData *)v2;
}
