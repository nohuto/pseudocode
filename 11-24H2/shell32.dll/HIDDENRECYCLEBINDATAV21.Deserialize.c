/*
 * XREFs of ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z
 * Callers:
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HIDDENRECYCLEBINDATAV21::Deserialize(
        BYTE *pInit,
        unsigned __int16 a2,
        struct HIDDENRECYCLEBINDATAV21 **a3)
{
  UINT v4; // edi
  char *v6; // rax
  _QWORD *v7; // rsi
  void *v8; // rbx
  IStream *v9; // rax
  __int64 v10; // rcx
  int StrLong; // edi
  IStream *v13; // [rsp+38h] [rbp-18h] BYREF
  char *v14; // [rsp+40h] [rbp-10h]

  v4 = a2;
  *a3 = 0LL;
  v6 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v14 = v6;
  if ( v6 )
  {
    *(_OWORD *)(v6 + 8) = 0LL;
    *(_OWORD *)(v6 + 24) = 0LL;
    InitDeletedItem(0LL, 0LL, (__int64)(v6 + 8));
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  v14 = (char *)v7;
  if ( v7 )
  {
    if ( (unsigned __int16)v4 <= 0x18u )
    {
      StrLong = -2147418113;
    }
    else
    {
      *(_OWORD *)v7 = *(_OWORD *)pInit;
      v7[2] = *((_QWORD *)pInit + 2);
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v9 = SHCreateMemStream(pInit, v4);
      v10 = (__int64)v9;
      v13 = v9;
      if ( v9 )
      {
        StrLong = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))v9->lpVtbl->Seek)(v9, 24LL, 0LL, 0LL);
        if ( StrLong >= 0 )
        {
          StrLong = IStream_ReadStrLong((__int64)v13, (__int64)(v7 + 3));
          if ( StrLong >= 0 )
          {
            StrLong = IStream_ReadStrLong((__int64)v13, (__int64)(v7 + 4));
            if ( StrLong >= 0 )
            {
              v8 = 0LL;
              v14 = 0LL;
              *a3 = (struct HIDDENRECYCLEBINDATAV21 *)v7;
            }
          }
        }
        v10 = (__int64)v13;
      }
      else
      {
        StrLong = -2147024882;
      }
      if ( v10 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  else
  {
    StrLong = -2147024882;
  }
  if ( v8 )
  {
    UnInitDeletedItem((__int64)v8 + 8);
    operator delete(v8, (const struct std::nothrow_t *)0x28);
  }
  return (unsigned int)StrLong;
}
