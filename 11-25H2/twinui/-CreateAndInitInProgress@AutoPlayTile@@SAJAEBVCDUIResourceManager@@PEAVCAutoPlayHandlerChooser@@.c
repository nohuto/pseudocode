/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x18016A3E0
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18016BAD0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1800B758C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800D5D5C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x180109520 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInitInProgress(
        const struct CDUIResourceManager *a1,
        struct CAutoPlayHandlerChooser *a2,
        struct DirectUI::Element *a3,
        const WCHAR *a4,
        const unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned int a8,
        struct DirectUI::Element **a9)
{
  struct DirectUI::Element **v9; // r14
  AutoPlayTile *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  AutoPlayTile *v16; // rdi
  int inited; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  const unsigned __int16 *v20; // rsi
  const unsigned __int16 *v21; // rdx
  const unsigned __int16 *v22; // r8
  unsigned __int16 v23; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  struct DirectUI::Element *v28; // [rsp+70h] [rbp+8h] BYREF

  v28 = a1;
  v9 = a9;
  *a9 = 0LL;
  v13 = DirectUI::HNewAndZero<AutoPlayTile>((__int64)a1, (unsigned __int64)a2);
  v16 = v13;
  if ( v13 )
  {
    inited = _AllocString<CTCoAllocPolicy>(v15, v14, a4, (_QWORD *)v13 + 52);
    if ( inited < 0 )
      goto LABEL_20;
    inited = _AllocString<CTCoAllocPolicy>(v19, v18, (const WCHAR *)a5, (_QWORD *)v16 + 53);
    if ( inited < 0 )
      goto LABEL_20;
    *((_QWORD *)v16 + 51) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 42, 1u);
    inited = DirectUI::TouchButton::Initialize(v16, 0xBu, a3, 0LL);
    if ( inited < 0 )
      goto LABEL_20;
    v28 = 0LL;
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               v16,
               a3,
               0LL,
               &v28);
    if ( inited < 0 )
      goto LABEL_20;
    v20 = a6;
    v21 = a7;
    v22 = a6;
    *((_DWORD *)v16 + 108) = a8;
    inited = AutoPlayTile::InitUI(v16, v21, v22, 0LL);
    if ( inited < 0 )
      goto LABEL_20;
    inited = DirectUI::Element::SetAccName(v16, v20);
    if ( inited < 0 )
      goto LABEL_20;
    inited = DirectUI::Element::SetID(v16, v20);
    if ( inited < 0 )
      goto LABEL_20;
    v23 = StrToID(L"eProvider");
    Descendent = DirectUI::Element::FindDescendent(v28, v23);
    if ( Descendent )
    {
      inited = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( inited < 0 )
        goto LABEL_20;
      v25 = StrToID(L"eProgress");
      v26 = DirectUI::Element::FindDescendent(v28, v25);
      if ( v26 )
      {
        inited = DirectUI::Element::SetLayoutPos(v26, 1);
        if ( inited >= 0 )
        {
          if ( dword_1804D3E2C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 4LL) )
          {
            Init_thread_header(&dword_1804D3E2C);
            if ( dword_1804D3E2C == -1 )
            {
              qword_1804D1C80 = 0LL;
              xmmword_1804D1C68 = DEVPKEY_DeviceSetup_DCA_State;
              dword_1804D1C78 = 12;
              dword_1804D1C7C = 1;
              Init_thread_footer(&dword_1804D3E2C);
            }
          }
          inited = DevCreateObjectQuery(
                     2LL,
                     1LL,
                     1LL,
                     &xmmword_1804D1C68,
                     0,
                     0LL,
                     AutoPlayTile::DownloadStateChange,
                     v16,
                     (char *)v16 + 400);
          if ( inited >= 0 )
          {
            *((_DWORD *)v16 + 109) = 0;
            *((_DWORD *)v16 + 98) = 1;
            *v9 = v16;
            return (unsigned int)inited;
          }
        }
LABEL_20:
        DirectUI::Element::Destroy(v16, 1);
        return (unsigned int)inited;
      }
    }
    inited = -2147418113;
    goto LABEL_20;
  }
  return (unsigned int)-2147024882;
}
