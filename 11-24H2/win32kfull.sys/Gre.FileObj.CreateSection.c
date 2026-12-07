/*
 * XREFs of ?CreateSection@FileObj@Gre@@QEAA_NPEAT_LARGE_INTEGER@@_NPEAPEAX@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 * Callees:
 *     <none>
 */

char __fastcall Gre::FileObj::CreateSection(Gre::FileObj *this, union _LARGE_INTEGER *a2, char a3, void **a4)
{
  void **v4; // rdi
  char v5; // bl
  void *v6; // rax
  void *v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = a4;
  v5 = 0;
  LOBYTE(a4) = a3;
  Gre::SectionObj::SectionObj((__int64)&v8, *(_QWORD *)this, (__int64)a2, (__int64)a4, 0LL);
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    v5 = 1;
    *v4 = v6;
  }
  Gre::SectionObj::~SectionObj((__int64)&v8);
  return v5;
}
