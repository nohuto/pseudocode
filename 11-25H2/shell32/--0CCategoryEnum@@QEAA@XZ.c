/*
 * XREFs of ??0CCategoryEnum@@QEAA@XZ @ 0x1802D4320
 * Callers:
 *     CCategoryEnum_CreateInstance @ 0x1802D6480 (CCategoryEnum_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CCategoryEnum *__fastcall CCategoryEnum::CCategoryEnum(CCategoryEnum *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  signed __int32 v3; // eax

  CObjectWithSite::CObjectWithSite((CCategoryEnum *)((char *)this + 32));
  *(_QWORD *)(v1 + 8) = &CCategoryEnum::`vftable'{for `IEnumFullIDList'};
  *(_QWORD *)v1 = &CCategoryEnum::`vftable'{for `IEnumIDList'};
  *(_QWORD *)(v1 + 16) = &CCategoryEnum::`vftable'{for `ICategoryInfoArray'};
  *(_QWORD *)(v1 + 24) = &CCategoryEnum::`vftable'{for `IInitCategoryEnum'};
  *v2 = &CCategoryEnum::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 160) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 200) = 0LL;
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_QWORD *)(v1 + 216) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_DWORD *)(v1 + 224) = 1;
  *(GUID *)(v1 + 108) = GUID_CATENUM_CATEGORY;
  v3 = _InterlockedExchangeAdd(&dword_180760F38, 1u);
  *(_DWORD *)(v1 + 100) = -1;
  *(_DWORD *)(v1 + 124) = v3 + 1;
  return (CCategoryEnum *)v1;
}
