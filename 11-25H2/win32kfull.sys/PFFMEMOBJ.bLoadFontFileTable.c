/*
 * XREFs of ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?bAllocPFEData@PFFMEMOBJ@@AEAAHK@Z
 *     ?FindDefaultLinkedFontEntry@@YAHPEBG0@Z
 *     ?Free@PDEVOBJ@@QEAAXPEAX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall PFFMEMOBJ::bLoadFontFileTable(
        PFFMEMOBJ *this,
        char *a2,
        unsigned int a3,
        struct _UNIVERSAL_FONT_ID *a4,
        struct _EUDCLOAD *a5)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 SessionState; // rax
  struct _EUDCLOAD *v12; // rbp
  unsigned int v13; // edi
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rax
  struct _IFIMETRICS *v17; // rsi
  _QWORD v19[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+8h] BYREF
  struct _UNIVERSAL_FONT_ID *v21; // [rsp+A8h] [rbp+20h]

  v21 = a4;
  v8 = *(_QWORD *)(*(_QWORD *)this + 96LL);
  v19[0] = v8;
  if ( (unsigned int)PFFMEMOBJ::bAllocPFEData(this, a3) )
  {
    SessionState = W32GetSessionState(v10, v9);
    v12 = a5;
    v13 = 1;
    v14 = *(_QWORD *)(SessionState + 96);
    while ( 1 )
    {
      if ( v13 > a3 )
      {
        return 1LL;
      }
      v15 = *(_QWORD *)this;
      v20 = 0LL;
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64 *))(v8 + 2888))(
              *(_QWORD *)(v15 + 104),
              *(_QWORD *)(v15 + 88),
              v13,
              &v20);
      v17 = (struct _IFIMETRICS *)v16;
      if ( !v16 )
      {
        return 0LL;
      }
      if ( *(_DWORD *)(v14 + 19564)
        && !v12
        && !(unsigned int)FindDefaultLinkedFontEntry((wchar_t *)(v16 + *(int *)(v16 + 8)), a2)
        || !(unsigned int)PFFMEMOBJ::bAddEntry(this, v13, 0LL, 0LL, v17, v20, v21, v12) )
      {
        break;
      }
      ++v13;
    }
    if ( *(_QWORD *)(v8 + 3016) )
    {
      PDEVOBJ::Free((PDEVOBJ *)v19, v17, v20);
    }
  }
  return 0LL;
}
