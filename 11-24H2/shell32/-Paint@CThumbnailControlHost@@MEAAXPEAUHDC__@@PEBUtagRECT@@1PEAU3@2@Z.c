/*
 * XREFs of ?Paint@CThumbnailControlHost@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1801C2EF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThumbnailControlHost::Paint(
        CThumbnailControlHost *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, HDC, struct tagRECT *, bool); // rbx
  bool IsRTL; // al
  struct tagRECT v10; // [rsp+30h] [rbp-48h] BYREF

  v10 = 0LL;
  DirectUI::Element::Paint(this, a2, a3, a4, a5, &v10);
  v7 = *((_QWORD *)this + 25);
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(__int64, HDC, struct tagRECT *, bool))(*(_QWORD *)v7 + 64LL);
    IsRTL = DirectUI::Element::IsRTL(this);
    v8(v7, a2, &v10, IsRTL);
  }
}
