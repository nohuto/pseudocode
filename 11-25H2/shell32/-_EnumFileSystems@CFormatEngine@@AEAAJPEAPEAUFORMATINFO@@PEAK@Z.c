/*
 * XREFs of ?_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z @ 0x180261C38
 * Callers:
 *     ?Initialize@CFormatEngine@@UEAAJIII@Z @ 0x18025FD80 (-Initialize@CFormatEngine@@UEAAJIII@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z @ 0x180261EA8 (-_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFormatEngine::_EnumFileSystems(CFormatEngine *this, LPVOID *a2, unsigned int *a3)
{
  void (__fastcall *v6)(_OWORD *, _QWORD, unsigned int *); // rax
  char *v7; // rax
  char *v8; // rdi
  SIZE_T v9; // rcx
  struct FORMATINFO *v10; // rax
  signed int UDFDesc; // ebx
  unsigned int v12; // r14d
  __int64 v13; // rdx
  char *v14; // r10
  struct FORMATINFO *v15; // r10
  unsigned int v17; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v18[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  *a3 = 0;
  v17 = 0;
  v19 = 0LL;
  v18[1] = (unsigned __int64)this + 670;
  v6 = (void (__fastcall *)(_OWORD *, _QWORD, unsigned int *))*((_QWORD *)this + 8);
  v18[0] = 0LL;
  LOBYTE(v18[0]) = 1;
  v6(v18, 0LL, &v17);
  if ( GetLastError() == 234 )
  {
    v7 = (char *)CoTaskMemAlloc(200 * v17);
    v8 = v7;
    if ( v7 )
    {
      if ( (*((unsigned __int8 (__fastcall **)(_OWORD *, char *, unsigned int *))this + 8))(v18, v7, &v17) )
      {
        v9 = 208LL * v17;
        *a3 = v17;
        v10 = (struct FORMATINFO *)CoTaskMemAlloc(v9);
        *a2 = v10;
        if ( v10 )
        {
          UDFDesc = 0;
          v12 = 0;
          do
          {
            if ( v12 >= v17 )
              break;
            v13 = 200LL * v12;
            v14 = (char *)*a2 + 208 * v12;
            *(_WORD *)v14 = *(_WORD *)&v8[v13];
            *((_WORD *)v14 + 1) = *(_WORD *)&v8[v13 + 2];
            *((_DWORD *)v14 + 1) = *(_DWORD *)&v8[v13 + 4];
            *(_OWORD *)(v14 + 8) = *(_OWORD *)&v8[v13 + 8];
            *(_OWORD *)(v14 + 24) = *(_OWORD *)&v8[v13 + 24];
            *(_OWORD *)(v14 + 40) = *(_OWORD *)&v8[v13 + 40];
            *(_OWORD *)(v14 + 56) = *(_OWORD *)&v8[v13 + 56];
            *(_OWORD *)(v14 + 72) = *(_OWORD *)&v8[v13 + 72];
            *(_OWORD *)(v14 + 88) = *(_OWORD *)&v8[v13 + 88];
            *(_OWORD *)(v14 + 104) = *(_OWORD *)&v8[v13 + 104];
            *(_OWORD *)(v14 + 120) = *(_OWORD *)&v8[v13 + 120];
            StringCchCopyW(v14 + 136, 32LL, &v8[v13 + 136]);
            ++v12;
            UDFDesc = _GenerateUDFDesc(v15);
          }
          while ( UDFDesc >= 0 );
        }
        else
        {
          UDFDesc = -2147024882;
        }
      }
      else
      {
        UDFDesc = ResultFromKnownLastError();
      }
      CoTaskMemFree(v8);
    }
    else
    {
      UDFDesc = -2147024882;
    }
  }
  else
  {
    UDFDesc = ResultFromKnownLastError();
  }
  if ( UDFDesc < 0 )
  {
    CoTaskMemFree(*a2);
    *a2 = 0LL;
    *a3 = 0;
  }
  return (unsigned int)UDFDesc;
}
