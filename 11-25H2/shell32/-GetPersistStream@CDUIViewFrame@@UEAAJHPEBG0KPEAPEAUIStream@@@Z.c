/*
 * XREFs of ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x180141770
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGlobalPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180141914 (-_GetGlobalPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x18042C678 (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x18042C794 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x18042C914 (-_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::GetPersistStream(
        IUnknown **this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  CDUIViewFrame *v10; // rcx
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // ebx
  const unsigned __int16 *v15; // r9
  int PerFolderPersistStream; // eax
  const unsigned __int16 *v17; // r9
  const unsigned __int16 *v18; // r9
  const unsigned __int16 *v19; // r9
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  pv = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this[9],
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &pv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *a6 = 0LL;
  v11 = -2147467259;
  if ( !a2 )
  {
    v19 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v19 = (const unsigned __int16 *)pv;
    PerFolderPersistStream = CDUIViewFrame::_GetPerFolderPersistStream(
                               (CDUIViewFrame *)(this - 4),
                               a3,
                               a4,
                               v19,
                               grfMode,
                               a6);
    goto LABEL_11;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v18 = (const unsigned __int16 *)pv;
    PerFolderPersistStream = CDUIViewFrame::_GetPerLayoutPersistStream(
                               (CDUIViewFrame *)(this - 4),
                               a3,
                               a4,
                               v18,
                               grfMode,
                               a6);
    goto LABEL_11;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v15 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v15 = (const unsigned __int16 *)pv;
    PerFolderPersistStream = CDUIViewFrame::_GetGlobalPersistStream(v10, a3, a4, v15, grfMode, a6);
    goto LABEL_11;
  }
  if ( v13 == 1 )
  {
    v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v17 = (const unsigned __int16 *)pv;
    PerFolderPersistStream = CDUIViewFrame::_GetPerFolderTypeIdPersistStream(
                               (CDUIViewFrame *)(this - 4),
                               a3,
                               a4,
                               v17,
                               grfMode,
                               a6);
LABEL_11:
    v11 = PerFolderPersistStream;
  }
  CoTaskMemFree(pv);
  return v11;
}
