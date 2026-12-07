/*
 * XREFs of ?RemoveBackReferences@CBitBucket@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBitBucket::RemoveBackReferences(CBitBucket *this)
{
  __int64 v1; // rsi
  void **i; // rbx
  _QWORD *v4; // r14
  void *v5; // rcx
  void *v7; // rcx
  __int64 (__fastcall *v8[2])(_QWORD); // [rsp+20h] [rbp-38h] BYREF

  v8[1] = 0LL;
  v1 = 0LL;
  v8[0] = (__int64 (__fastcall *)(_QWORD))CBitBucket::_RemoveBackReferenceCB;
  for ( i = (void **)((char *)this + 64); (unsigned int)v1 < *((_DWORD *)this + 15); v1 = (unsigned int)(v1 + 1) )
  {
    v4 = (_QWORD *)*((_QWORD *)*i + v1);
    while ( v4 )
    {
      CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
        (_QWORD *)((char *)v4 + *((unsigned int *)this + 19)),
        *((unsigned int *)this + 18),
        v8);
      v7 = v4;
      v4 = (_QWORD *)*v4;
      LocalFree(v7);
    }
    *((_QWORD *)*i + v1) = 0LL;
  }
  v5 = *i;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  LocalFree(v5);
  *i = 0LL;
  return 0LL;
}
