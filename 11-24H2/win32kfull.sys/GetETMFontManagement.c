/*
 * XREFs of ?GetETMFontManagement@@YAHAEAVRFONTOBJ@@PEAUHDEV__@@PEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK4@Z
 * Callers:
 *     NtGdiGetETM
 * Callees:
 *     ?FontManagement@PFFOBJ@@QEAAHPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetETMFontManagement(
        struct RFONTOBJ *a1,
        _DWORD *a2,
        struct _SURFOBJ *a3,
        struct _FONTOBJ *a4,
        unsigned int a5,
        unsigned int a6,
        void *a7)
{
  int v7; // eax
  int *v8; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  int v12; // ecx
  unsigned int v13; // r14d
  int v14; // r13d
  int v15; // esi
  int v16; // eax
  unsigned int v18; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-55h] BYREF
  int *v20; // [rsp+48h] [rbp-51h] BYREF
  _DWORD *v21; // [rsp+50h] [rbp-49h] BYREF
  void *v22; // [rsp+60h] [rbp-39h]
  struct _SURFOBJ *v23; // [rsp+68h] [rbp-31h]
  int v24[10]; // [rsp+70h] [rbp-29h] BYREF

  v7 = a2[10];
  v8 = v24;
  v23 = a3;
  v10 = 0;
  v11 = 0;
  v22 = a7;
  v12 = 32896;
  v21 = a2;
  v18 = 0;
  v13 = 0;
  v19 = 0;
  v14 = 0;
  v20 = v24;
  v15 = 0;
  if ( (v7 & 0x8080) == 0x8080 && *(_QWORD *)a1 )
  {
    v16 = UMPDReleaseRFONTSem(a1, 0LL, &v18, &v19, (void **)&v20);
    v10 = v18;
    v14 = v16;
    v11 = v19;
    v8 = v20;
  }
  if ( v21 != *(_DWORD **)(*(_QWORD *)(W32GetSessionState(v12, (_DWORD)a2) + 96) + 24152LL) )
  {
    goto LABEL_9;
  }
  if ( *(_QWORD *)a1 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 20LL) == 3 )
  {
    v15 = 1;
  }
  if ( v15 )
  {
LABEL_9:
    v21 = *(_DWORD **)(*(_QWORD *)a1 + 128LL);
    v13 = PFFOBJ::FontManagement((PFFOBJ *)&v21, v23, 0LL, 8u, 4u, v22, 0, 0LL);
  }
  if ( v14 )
  {
    UMPDAcquireRFONTSem(a1, 0LL, v10, v11, v8);
    if ( v8 )
    {
      if ( v8 != v24 )
      {
        Win32FreePool(v8);
      }
    }
  }
  return v13;
}
