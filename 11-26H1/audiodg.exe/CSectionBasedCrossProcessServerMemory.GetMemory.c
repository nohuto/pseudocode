/*
 * XREFs of ?GetMemory@CSectionBasedCrossProcessServerMemory@@UEAAJPEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@XUmapview_deleter@wil@@@wistd@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSectionBasedCrossProcessServerMemory::GetMemory(
        CSectionBasedCrossProcessServerMemory *this,
        unsigned int *a2,
        void **a3)
{
  void *v5; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  void **v10; // rdi
  const void *v11; // rax
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (void *)*((_QWORD *)this + 2);
  if ( (((unsigned __int64)v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v7 = -2147467261;
    v8 = 83LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\cpmemorymanager.cpp",
      (const char *)v7);
    return v7;
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v7 = -2147467259;
    v8 = 86LL;
    goto LABEL_3;
  }
  v10 = (void **)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    v11 = MapViewOfFile(v5, 0xF001Fu, 0, 0, *((unsigned int *)this + 8));
    wistd::unique_ptr<void,wil::mapview_deleter>::reset((const void **)this + 3, v11);
    if ( !*v10 )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x5C,
               (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\cpmemorymanager.cpp",
               v12);
    }
  }
  *a2 = *((_DWORD *)this + 8);
  *a3 = *v10;
  return 0LL;
}
