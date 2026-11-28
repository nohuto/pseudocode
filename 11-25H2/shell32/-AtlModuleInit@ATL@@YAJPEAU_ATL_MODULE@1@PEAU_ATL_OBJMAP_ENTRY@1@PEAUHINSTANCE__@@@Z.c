/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18003ED54
 * Callers:
 *     DllMain @ 0x18003E6C0 (DllMain.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_18075FF40 = (__int64)&unk_180762480;
  hinst = a3;
  qword_18075FF38 = (__int64)a3;
  hInstance = a3;
  dword_18075FF48 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_18075FF80);
  InitializeCriticalSection(&stru_18075FFA8);
  qword_18075FFD8 = 0LL;
  byte_18075FFE0 = 1;
  dword_18075FFF0 = 0;
  dword_180760000 = 0;
  qword_18075FFF8 = 0LL;
  qword_180760008 = 0LL;
  v4 = qword_18075FF40;
  if ( qword_18075FF40 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( _Module == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_180760010 = 1;
  return 0LL;
}
