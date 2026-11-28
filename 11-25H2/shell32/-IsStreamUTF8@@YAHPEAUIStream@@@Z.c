/*
 * XREFs of ?IsStreamUTF8@@YAHPEAUIStream@@@Z @ 0x18043683C
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x1804366A0 (-DoPreview@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsTextUTF8@@YAHPEBDH@Z @ 0x1804368EC (-IsTextUTF8@@YAHPEBDH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsStreamUTF8(struct IStream *a1)
{
  unsigned int v2; // edi
  char *v3; // rbx
  struct IStreamVtbl *lpVtbl; // rax
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (char *)operator new(0x1000uLL);
  if ( v3 )
  {
    lpVtbl = a1->lpVtbl;
    v6 = 0;
    if ( ((int (__fastcall *)(struct IStream *, char *, __int64, int *))lpVtbl->Read)(a1, v3, 4096LL, &v6) >= 0 )
      v2 = IsTextUTF8(v3, v6);
    ((void (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL);
    CZeroInitNew::operator delete(v3);
  }
  return v2;
}
