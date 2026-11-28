/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x180337180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801918CC (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::Release(char *a1)
{
  unsigned __int32 v2; // edi
  unsigned __int64 *v3; // rsi
  unsigned __int64 v4; // r14
  __int64 v5; // rbp

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 10);
  if ( !v2 && a1 )
  {
    v3 = (unsigned __int64 *)(a1 + 16);
    if ( *((_QWORD *)a1 + 1) )
    {
      v4 = 0LL;
      if ( *v3 )
      {
        v5 = 0LL;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v5 + *((_QWORD *)a1 + 1) + 8LL));
          ++v4;
          v5 += 16LL;
        }
        while ( v4 < *v3 );
      }
      CTContainer_PolicyLocalMem::DestroyMem(*((void **)a1 + 1));
      *((_QWORD *)a1 + 1) = 0LL;
    }
    *v3 = 0LL;
    *((_QWORD *)a1 + 4) = 0LL;
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
