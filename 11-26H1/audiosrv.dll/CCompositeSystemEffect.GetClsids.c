/*
 * XREFs of ?GetClsids@CCompositeSystemEffect@@UEAAJPEAIPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CCompositeSystemEffect::GetClsids(CCompositeSystemEffect *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned __int64 v6; // r8
  struct _GUID *v7; // rbx
  unsigned __int64 v8; // r8
  struct _GUID *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  *a3 = 0LL;
  if ( *((int *)this + 28) <= 0 )
  {
    return 0LL;
  }
  v6 = *((int *)this + 28);
  v7 = 0LL;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v6 >= 0x10 )
  {
    v8 = 16 * v6;
    if ( v8 <= 0x7FFFFFFF )
    {
      v9 = (struct _GUID *)CoTaskMemAlloc((unsigned int)v8);
      v7 = v9;
      if ( v9 )
      {
        memcpy_0(v9, *((const void **)this + 13), 16LL * *((int *)this + 28));
        *a3 = v7;
        *a2 = *((_DWORD *)this + 28);
        CoTaskMemFree(0LL);
        return 0LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    749LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)0x8007000ELL);
  CoTaskMemFree(v7);
  return 2147942414LL;
}
