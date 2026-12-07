/*
 * XREFs of wil::wnf_query_nothrow__QueueInitialEnvironmentStatusNotification_::_2_::WnfPayload4k_
 * Callers:
 *     ?QueueInitialEnvironmentStatusNotification@@YAJPEBGPEAUIPropertyStore@@PEAVCAPOProcessingHostObject@@@Z
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall wil::wnf_query_nothrow__QueueInitialEnvironmentStatusNotification_::_2_::WnfPayload4k_(
        __int64 a1,
        char *a2,
        void *a3,
        __int64 a4)
{
  unsigned __int32 v6; // ebx
  ULONG v8; // eax
  ULONG v9; // ecx
  char v10; // al
  const char *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+44h] [rbp+Ch]
  ULONG v15; // [rsp+58h] [rbp+20h] BYREF
  int v16; // [rsp+5Ch] [rbp+24h]

  v16 = HIDWORD(a4);
  v14 = HIDWORD(a1);
  *a2 = 0;
  v15 = 4096;
  v13 = 0;
  v6 = NtQueryWnfStateData(&WNF_AUDC_SPATIAL_STATUS, 0LL, 0LL, &v13, a3, &v15) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    v8 = v13;
    if ( !v13 )
    {
      goto LABEL_10;
    }
    v9 = v15;
    if ( v15 != 4096 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        625LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)0x8000FFFFLL,
        (unsigned __int64)"Inconsistent state data size in wnf_query",
        v11);
      memset_0(a3, 0, 0x1000uLL);
      v9 = v15;
      v8 = v13;
    }
    if ( v8 && v9 == 4096 )
    {
      v10 = 1;
    }
    else
    {
LABEL_10:
      v10 = 0;
    }
    *a2 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      716LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)v6);
    return v6;
  }
}
