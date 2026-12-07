/*
 * XREFs of ?IsLeftFormatSupported@CProcessNode@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CopyTo@?$CComPtrBase@UIAudioMediaType@@@ATL@@QEAAJPEAPEAUIAudioMediaType@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     WPP_SF_d
 */

__int64 __fastcall CProcessNode::IsLeftFormatSupported(
        CProcessNode *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType **a3,
        struct IAudioMediaType *a4)
{
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  int v8; // ebx
  __int128 Buf1; // [rsp+20h] [rbp-60h] BYREF
  __int128 v11; // [rsp+30h] [rbp-50h]
  int v12; // [rsp+40h] [rbp-40h]
  __int128 Buf2; // [rsp+48h] [rbp-38h] BYREF
  __int128 v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+68h] [rbp-18h]

  v4 = (_QWORD *)((char *)this + 8);
  v5 = *((_QWORD *)this + 1);
  v12 = 0;
  v15 = 0;
  Buf1 = 0LL;
  v11 = 0LL;
  Buf2 = 0LL;
  v14 = 0LL;
  if ( !v5 )
  {
    return 0;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct IAudioMediaType **, struct IAudioMediaType *, _QWORD, _QWORD))(*(_QWORD *)v5 + 48LL))(
         v5,
         &Buf2,
         a3,
         a4,
         Buf1,
         *((_QWORD *)&Buf1 + 1));
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IAudioMediaType *, __int128 *))a2->lpVtbl->GetUncompressedAudioFormat)(
           a2,
           &Buf1);
    if ( v8 >= 0 )
    {
      if ( !memcmp_0(&Buf1, &Buf2, 0x10uLL)
        && (_DWORD)v11 == (_DWORD)v14
        && *(_QWORD *)((char *)&v11 + 4) == *(_QWORD *)((char *)&v14 + 4)
        && *((float *)&v11 + 3) == *((float *)&v14 + 3) )
      {
        return (unsigned int)v8;
      }
      v8 = ATL::CComPtrBase<IAudioMediaType>::CopyTo(v4, a3);
      if ( v8 >= 0 )
      {
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids, v8);
  }
  AudDGTraceLoggingErrorHelper("CProcessNode::IsLeftFormatSupported", 218, v8);
  return (unsigned int)v8;
}
