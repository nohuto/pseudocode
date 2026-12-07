/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z
 *     ?Release@CCachedSTAObject@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CachedSTAObject_QueryInterface(DWORD a1, int *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v6; // ebx
  int CachedSTAObject; // eax
  CCachedSTAObject *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx
  CCachedSTAObject *v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  v6 = 1;
  if ( a1 != -1 )
  {
    v11 = 0LL;
    CachedSTAObject = _GetCachedSTAObject(a1, a2, &v11);
    v6 = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v8 = v11;
      if ( !CachedSTAObject )
      {
        *a4 = 0LL;
        v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v8 + 4);
        if ( v9 )
        {
          v6 = (**v9)(v9, a3, a4);
        }
        else
        {
          v6 = 1;
        }
      }
      CCachedSTAObject::Release(v8);
    }
  }
  return v6;
}
