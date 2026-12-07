/*
 * XREFs of ?IsRightFormatSupported@CProcessNode@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@0@Z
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

__int64 __fastcall CProcessNode::IsRightFormatSupported(
        CProcessNode *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType **a3,
        struct IAudioMediaType *a4)
{
  _QWORD *v6; // rsi
  int v7; // ebx
  __int128 Buf1; // [rsp+20h] [rbp-60h] BYREF
  __int128 v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+40h] [rbp-40h]
  __int128 Buf2; // [rsp+48h] [rbp-38h] BYREF
  __int128 v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-18h]

  v11 = 0;
  v14 = 0;
  Buf1 = 0LL;
  v10 = 0LL;
  Buf2 = 0LL;
  v13 = 0LL;
  if ( !a2 )
  {
    return 0;
  }
  v6 = (_QWORD *)((char *)this + 16);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, struct IAudioMediaType **, struct IAudioMediaType *, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         &Buf2,
         a3,
         a4,
         Buf1,
         *((_QWORD *)&Buf1 + 1));
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IAudioMediaType *, __int128 *))a2->lpVtbl->GetUncompressedAudioFormat)(
           a2,
           &Buf1);
    if ( v7 >= 0 )
    {
      if ( !memcmp_0(&Buf1, &Buf2, 0x10uLL)
        && (_DWORD)v10 == (_DWORD)v13
        && *(_QWORD *)((char *)&v10 + 4) == *(_QWORD *)((char *)&v13 + 4)
        && *((float *)&v10 + 3) == *((float *)&v13 + 3) )
      {
        return (unsigned int)v7;
      }
      v7 = ATL::CComPtrBase<IAudioMediaType>::CopyTo(v6, a3);
      if ( v7 >= 0 )
      {
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids, v7);
  }
  AudDGTraceLoggingErrorHelper("CProcessNode::IsRightFormatSupported", 289, v7);
  return (unsigned int)v7;
}
