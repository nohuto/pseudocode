/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ @ 0x180130824
 * Callers:
 *     _DesktopData::CommitEscrowedIcons_::_1_::dtor$0 @ 0x1805FE3B9 (_DesktopData--CommitEscrowedIcons_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>(
        void **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = (char *)*a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      0x30uLL,
      *((_QWORD *)v1 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v2, (const struct std::nothrow_t *)(48LL * *(_QWORD *)v2 + 8));
  }
}
