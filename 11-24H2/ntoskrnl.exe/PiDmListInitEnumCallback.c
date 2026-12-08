/*
 * XREFs of PiDmListInitEnumCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDmAddCacheReferenceForObject
 *     PiDmListAddObject
 *     PiDmObjectRelease
 *     PiDmRemoveCacheReferenceForObject
 */

__int64 __fastcall PiDmListInitEnumCallback(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned int v3; // eax
  void *v6; // rcx
  PVOID Pool2; // rax
  __int64 v8; // rax
  unsigned int v9; // r8d
  unsigned __int16 *v10; // rdx
  int ObjectProperty; // eax
  unsigned int v12; // ebx
  wchar_t *v13; // rdx
  int v14; // eax
  char *v15; // r8
  _DWORD *v16; // rsi
  int v18; // [rsp+60h] [rbp-39h] BYREF
  int v19; // [rsp+64h] [rbp-35h] BYREF
  PVOID P; // [rsp+68h] [rbp-31h] BYREF
  wchar_t v21[40]; // [rsp+70h] [rbp-29h] BYREF

  v19 = 0;
  P = 0LL;
  v3 = 1024;
  v18 = 1024;
  *a3 = 0;
  while ( 1 )
  {
    if ( v3 > *(_DWORD *)(a2 + 8) )
    {
      v6 = *(void **)a2;
      *(_DWORD *)(a2 + 8) = v3;
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 'ZpnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a2 + 8), 'ZpnP');
      *(_QWORD *)a2 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    v8 = *(int *)(a2 + 12);
    v9 = *(_DWORD *)(a1 + 28);
    v10 = *(unsigned __int16 **)(a1 + 16);
    v18 = 0;
    ObjectProperty = PnpGetObjectProperty(
                       *(_QWORD **)&PiPnpRtlCtx,
                       v10,
                       v9,
                       0LL,
                       0LL,
                       PiDmListDefs[5 * v8 + 4],
                       &v19,
                       *(void **)a2,
                       *(_DWORD *)(a2 + 8),
                       (__int64)&v18,
                       0);
    v12 = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    v3 = v18;
  }
  if ( ObjectProperty == -1073741275 )
  {
    return 0;
  }
  else if ( ObjectProperty >= 0 )
  {
    if ( v19 == 13 )
    {
      PnpStringFromGuid(*(const GUID **)a2, v21);
      v13 = v21;
    }
    else
    {
      if ( v19 != 18 )
      {
        return v12;
      }
      v13 = *(wchar_t **)a2;
    }
    v14 = PiDmAddCacheReferenceForObject(PiDmListDefs[5 * *(int *)(a2 + 12)], v13, &P);
    v16 = P;
    v12 = v14;
    if ( v14 >= 0 )
    {
      PiDmListAddObject(*(_DWORD *)(a2 + 12), (__int64)P, (volatile signed __int64 *)a1, 0LL);
    }
    if ( v16 )
    {
      PiDmRemoveCacheReferenceForObject(v16[7], *((_WORD **)v16 + 2), v15);
      PiDmObjectRelease((char *)v16);
    }
  }
  return v12;
}
