/*
 * XREFs of ?_Create@CCDBurnFolder@@MEAAJPEAPEAVCMergedFolder@@@Z @ 0x180123670
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x18012374C (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnFolder::_Create(CCDBurnFolder *this, struct CMergedFolder **a2)
{
  CCDBurnFolder *v4; // rcx
  struct CMergedFolder *v5; // rax

  v4 = (CCDBurnFolder *)operator new(0xD8uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = CCDBurnFolder::CCDBurnFolder(v4, this);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
