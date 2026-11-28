/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18005E8F4
 * Callers:
 *     DllMain @ 0x18005E260 (DllMain.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_180744DC0 = (__int64)&unk_180747310;
  hinst = a3;
  qword_180744DB8 = (__int64)a3;
  hInstance = a3;
  dword_180744DC8 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_180744E00);
  InitializeCriticalSection(&stru_180744E28);
  qword_180744E58 = 0LL;
  byte_180744E60 = 1;
  dword_180744E70 = 0;
  dword_180744E80 = 0;
  qword_180744E78 = 0LL;
  qword_180744E88 = 0LL;
  v4 = qword_180744DC0;
  if ( qword_180744DC0 )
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
  dword_180744E90 = 1;
  return 0LL;
}
