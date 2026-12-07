/*
 * XREFs of PiDmGetReferencedObjectFromProperty
 * Callers:
 *     PiDmObjectProcessPropertyChange
 * Callees:
 *     __security_check_cookie
 *     _PnpStringFromGuid
 *     ExFreePoolWithTag
 *     PiDmGetObject
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectRelease
 *     PnpGetObjectProperty
 */

__int64 __fastcall PiDmGetReferencedObjectFromProperty(
        int a1,
        unsigned __int16 *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        volatile signed __int64 *a7)
{
  int CachedObjectReference; // eax
  unsigned int Object; // ebx
  int ObjectProperty; // eax
  PVOID v11; // rdi
  unsigned __int16 *v12; // rdx
  __int64 v13; // [rsp+60h] [rbp-A8h] BYREF
  PVOID P; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-98h] BYREF
  wchar_t v16[40]; // [rsp+80h] [rbp-88h] BYREF

  LODWORD(v13) = 0;
  P = 0LL;
  *a7 = 0LL;
  CachedObjectReference = PiDmObjectGetCachedObjectReference(a1, a2, a3, a5, a7);
  Object = CachedObjectReference;
  if ( CachedObjectReference >= 0 )
  {
    if ( *(_DWORD *)(*a7 + 28) != a6 )
    {
      PiDmObjectRelease(*(char **)a7);
      *a7 = 0LL;
      return (unsigned int)-1073741772;
    }
    return Object;
  }
  if ( CachedObjectReference != -1073741802 )
  {
    return Object;
  }
  ObjectProperty = PnpGetObjectProperty('ZpnP', 0LL, 0LL, a5, (__int64)&v13, (__int64)&P, (__int64)&v15, 0);
  v11 = P;
  Object = ObjectProperty;
  if ( ObjectProperty >= 0 )
  {
    if ( (_DWORD)v13 == 13 )
    {
      Object = PnpStringFromGuid((int *)P, v16);
      if ( (Object & 0x80000000) != 0 )
      {
        goto LABEL_14;
      }
      v12 = v16;
    }
    else
    {
      if ( (_DWORD)v13 != 18 )
      {
        Object = -1073741772;
        goto LABEL_14;
      }
      v12 = (unsigned __int16 *)P;
    }
    Object = PiDmGetObject(a6, v12, a7);
  }
LABEL_14:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'ZpnP');
  }
  return Object;
}
