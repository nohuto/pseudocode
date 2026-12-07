/*
 * XREFs of ??0CCD_SET_STRING_ID@@QEAA@AEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ??RCCD_BTL_CONNECTIVITY_COLLECTOR@@QEAAJXZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?SortMonitorSetIdAndAppendHash@DpiPersistence@@YAJPEAU_UNICODE_STRING@@@Z
 *     _CcdRetrieveSetIdFromRegistry
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_ParseMonitorDescriptors@CCD_SET_STRING_ID@@AEAAXXZ
 *     memmove
 */

CCD_SET_STRING_ID *__fastcall CCD_SET_STRING_ID::CCD_SET_STRING_ID(CCD_SET_STRING_ID *this, unsigned __int64 a2)
{
  int v2; // edi
  const struct _UNICODE_STRING *v4; // r15
  unsigned __int16 Length; // cx
  unsigned __int16 v6; // r14
  PVOID v7; // rax
  PVOID v8; // rbp
  __int64 v9; // r8

  v2 = 0;
  *(_DWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v4 = (const struct _UNICODE_STRING *)a2;
  *((_WORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 40) = 0LL;
  Length = *(_WORD *)a2;
  v6 = *(_WORD *)a2 >> 1;
  if ( v6 > *((_WORD *)this + 5) )
  {
    v7 = operator new[](v6, 0x63644356u, POOL_FLAG_PAGED);
    v8 = v7;
    if ( !v7 )
    {
      WdLogSingleEntry1(6LL, v6);
      WdLogGlobalForLineNumber = 1863;
      v2 = -1073741801;
      goto LABEL_7;
    }
    memmove(v7, *((const void **)this + 2), *((unsigned __int16 *)this + 4));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 2));
    *((_QWORD *)this + 2) = v8;
    *((_WORD *)this + 5) = v6;
    Length = v4->Length;
  }
  v9 = 0LL;
  if ( (Length & 0xFFFE) != 0 )
  {
    do
    {
      a2 = (unsigned int)v9;
      v9 = (unsigned int)(v9 + 1);
      *(_BYTE *)(a2 + *((_QWORD *)this + 2)) = v4->Buffer[a2];
      Length = v4->Length;
    }
    while ( (unsigned int)v9 < v4->Length >> 1 );
  }
  *((_WORD *)this + 4) = Length >> 1;
LABEL_7:
  *(_DWORD *)this = v2;
  if ( *((_WORD *)this + 4) > 0x4000u )
  {
    WdLogSingleEntry0(1LL, a2, v9);
    WdLogGlobalForLineNumber = 1246;
  }
  CCD_SET_STRING_ID::_ParseMonitorDescriptors(this);
  return this;
}
