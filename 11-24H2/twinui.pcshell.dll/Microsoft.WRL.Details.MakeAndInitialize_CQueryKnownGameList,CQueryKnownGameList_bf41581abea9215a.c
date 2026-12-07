/*
 * XREFs of ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z
 * Callers:
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z
 * Callees:
 *     ??0CQueryKnownGameList@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQueryKnownGameList,CQueryKnownGameList,unsigned short const * &>(
        CQueryKnownGameList **a1,
        const unsigned __int16 **a2)
{
  CQueryKnownGameList *v4; // rax
  CQueryKnownGameList *v5; // rbx
  volatile int *v6; // rdx
  signed int v7; // edi
  __int64 (__fastcall *v8)(Microsoft::WRL::Details *, volatile int *); // rax

  *a1 = 0LL;
  v4 = (CQueryKnownGameList *)operator new(808LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v5 = CQueryKnownGameList::CQueryKnownGameList(v4);
  v7 = CQueryKnownGameList::RuntimeClassInitialize(v5, *a2);
  if ( v7 < 0 )
  {
    if ( v5 )
    {
      (*(void (__fastcall **)(CQueryKnownGameList *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    if ( v5 )
    {
      v8 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v5 + 8LL);
      if ( v8 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, v6);
      }
      else
      {
        ((void (__fastcall *)(CQueryKnownGameList *))v8)(v5);
      }
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(CQueryKnownGameList *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return 0;
  }
  return (unsigned int)v7;
}
