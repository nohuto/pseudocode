/*
 * XREFs of ??0SectionObj@Gre@@QEAA@PEAXPEAT_LARGE_INTEGER@@_NPEAPEAX@Z
 * Callers:
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateKernelSectionForUserMapping@@YAJKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 * Callees:
 *     ZwWin32CreateSection
 */

Gre::SectionObj *__fastcall Gre::SectionObj::SectionObj(
        Gre::SectionObj *this,
        HANDLE a2,
        union _LARGE_INTEGER *a3,
        unsigned __int8 a4,
        void **a5)
{
  int v7; // [rsp+28h] [rbp-58h]
  void *v8; // [rsp+38h] [rbp-48h]
  int v9; // [rsp+40h] [rbp-40h]
  OBJECT_ATTRIBUTES v10; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  memset(&v10.Length + 1, 0, 20);
  memset(&v10.Attributes + 1, 0, 20);
  Handle = 0LL;
  v10.Length = 48;
  v10.Attributes = OBJ_KERNEL_HANDLE;
  if ( ZwWin32CreateSection(this, (__int64)a2, &v10, a3, 2 * a4 + 2, v7, a2, v8, v9, &Handle) < 0 )
  {
    *(_QWORD *)this = 0LL;
  }
  else if ( a5 )
  {
    *a5 = Handle;
  }
  else
  {
    ZwClose(Handle);
  }
  return this;
}
