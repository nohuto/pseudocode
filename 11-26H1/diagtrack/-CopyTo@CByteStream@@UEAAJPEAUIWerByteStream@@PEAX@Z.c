/*
 * XREFs of ?CopyTo@CByteStream@@UEAAJPEAUIWerByteStream@@PEAX@Z @ 0x1803063A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1801FC028 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CByteStream::CopyTo(CByteStream *this, struct IWerByteStream *a2, void *a3)
{
  unsigned __int64 v6; // rbp
  int v7; // ebx
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned int v12; // [rsp+30h] [rbp-1048h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-1044h] BYREF
  _BYTE v14[4096]; // [rsp+40h] [rbp-1038h] BYREF

  v6 = 0LL;
  v12 = 0;
  v13[0] = 0;
  memset_0(v14, 0, sizeof(v14));
  v7 = (*(__int64 (__fastcall **)(CByteStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL, 0LL, 0LL);
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      if ( v6 >= (*(__int64 (__fastcall **)(CByteStream *))(*(_QWORD *)this + 32LL))(this) )
        return 0;
      if ( a3 && !WaitForSingleObject(a3, 0) )
      {
        v7 = -2147467260;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        {
          v9 = 11;
          v10 = -2147467260;
          goto LABEL_6;
        }
        return (unsigned int)v7;
      }
      v7 = (**(__int64 (__fastcall ***)(CByteStream *, _BYTE *, __int64, unsigned int *, void *))this)(
             this,
             v14,
             4096LL,
             &v12,
             a3);
      if ( v7 < 0 )
        break;
      v7 = (*(__int64 (__fastcall **)(struct IWerByteStream *, _BYTE *, _QWORD, _DWORD *, void *))(*(_QWORD *)a2 + 8LL))(
             a2,
             v14,
             v12,
             v13,
             a3);
      if ( v7 < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v9 = 13;
          goto LABEL_5;
        }
        return (unsigned int)v7;
      }
      v6 += v12;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 12;
      goto LABEL_5;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 10;
LABEL_5:
      v10 = v7;
LABEL_6:
      WPP_SF_d(v8[2], v9, (__int64)&WPP_7066dd0f05d133a0820bef218904ca03_Traceguids, v10);
    }
  }
  return (unsigned int)v7;
}
