/*
 * XREFs of ?CopyTo@CByteStream@@UEAAJPEAUIWerByteStream@@PEAX@Z @ 0x1802E8100
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x180198EE4 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     _alloca_probe @ 0x180354390 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CByteStream::CopyTo(CByteStream *this, struct IWerByteStream *a2, void *a3)
{
  unsigned __int64 v6; // rbp
  int v7; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  unsigned int v13; // [rsp+30h] [rbp-1048h] BYREF
  _DWORD v14[3]; // [rsp+34h] [rbp-1044h] BYREF
  _BYTE v15[4096]; // [rsp+40h] [rbp-1038h] BYREF

  v6 = 0LL;
  v13 = 0;
  v14[0] = 0;
  memset_0(v15, 0, sizeof(v15));
  v7 = (*(__int64 (__fastcall **)(CByteStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL, 0LL, 0LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      if ( v6 >= (*(__int64 (__fastcall **)(CByteStream *))(*(_QWORD *)this + 32LL))(this) )
        return 0;
      if ( a3 && !WaitForSingleObject(a3, 0) )
      {
        v8 = -2147467260;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        {
          v10 = 11;
          v11 = -2147467260;
          goto LABEL_6;
        }
        return v8;
      }
      v7 = (**(__int64 (__fastcall ***)(CByteStream *, _BYTE *, __int64, unsigned int *, void *))this)(
             this,
             v15,
             4096LL,
             &v13,
             a3);
      v8 = v7;
      if ( v7 < 0 )
        break;
      v7 = (*(__int64 (__fastcall **)(struct IWerByteStream *, _BYTE *, _QWORD, _DWORD *, void *))(*(_QWORD *)a2 + 8LL))(
             a2,
             v15,
             v13,
             v14,
             a3);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v10 = 13;
          goto LABEL_5;
        }
        return v8;
      }
      v6 += v13;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 12;
      goto LABEL_5;
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 10;
LABEL_5:
      v11 = v7;
LABEL_6:
      WPP_SF_d(v9[2], v10, (__int64)&WPP_7066dd0f05d133a0820bef218904ca03_Traceguids, v11);
    }
  }
  return v8;
}
