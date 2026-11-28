/*
 * XREFs of ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1805A64B4
 * Callers:
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x1805A66D8 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180270EAC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x180305180 (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     WideStrToUrlEncode @ 0x180535F08 (WideStrToUrlEncode.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x1805A6404 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z @ 0x1805A6484 (-AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall BuildDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  int appended; // ebx
  const unsigned __int16 **v8; // r9
  const unsigned __int16 *v9; // r10
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r14
  unsigned int v17; // eax
  unsigned int v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v20[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v21[528]; // [rsp+250h] [rbp+150h] BYREF
  char v22[2048]; // [rsp+460h] [rbp+360h] BYREF
  char Src[2048]; // [rsp+C60h] [rbp+B60h] BYREF

  appended = StringCchCopyW((char *)a1, 32LL, (char *)L"POST");
  if ( appended >= 0 )
  {
    GetComputerNameForUNCPathEx(v9, v21, 0x104u, v8);
    appended = StringCchPrintfW(v20, 260LL, L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc", v21);
    if ( appended >= 0 )
    {
      v11 = -1LL;
      v19[0] = 0;
      v12 = -1LL;
      *((_DWORD *)a1 + 17) = 0;
      do
        ++v12;
      while ( v20[v12] );
      v13 = 2 * v12 + 2;
      *((_DWORD *)a1 + 16) = v13;
      appended = AppendToDavSendBuffer(a1, v19, v10, v20, v13);
      if ( appended >= 0 )
      {
        *((_DWORD *)a1 + 19) = v19[0];
        *((_DWORD *)a1 + 18) = 2;
        appended = AppendWideStrToDavSendBuffer(a1, v19, v14, L"Content-Type: application/x-www-form-urlencoded");
        if ( appended >= 0 )
        {
          appended = AppendWideStrToDavSendBuffer(
                       a1,
                       v19,
                       v15,
                       L"X-Vermeer-Content-Type: application/x-www-form-urlencoded");
          if ( appended >= 0 )
          {
            memset_0(v22, 0, sizeof(v22));
            if ( !*a4 )
              a4 = L"/";
            appended = WideStrToUrlEncode(a4, v22, 2048);
            if ( appended >= 0 )
            {
              appended = StringCchPrintfA(Src, 2048LL, "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s", v22);
              if ( appended >= 0 )
              {
                v16 = v19[0];
                *((_DWORD *)a1 + 21) = v19[0];
                do
                  ++v11;
                while ( Src[v11] );
                v17 = v16 + 88;
                *((_DWORD *)a1 + 20) = v11;
                if ( (unsigned int)v16 >= 0xFFFFFFA8 || v17 + (unsigned int)v11 < v17 )
                {
                  return (unsigned int)-2147024362;
                }
                else
                {
                  appended = 0;
                  if ( v17 + (unsigned int)v11 <= 0x1000 )
                  {
                    memcpy_0((char *)a1 + v16 + 88, Src, (unsigned int)v11);
                    *a5 = v11 + v16 + 88;
                  }
                  else
                  {
                    return (unsigned int)-2147024882;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)appended;
}
