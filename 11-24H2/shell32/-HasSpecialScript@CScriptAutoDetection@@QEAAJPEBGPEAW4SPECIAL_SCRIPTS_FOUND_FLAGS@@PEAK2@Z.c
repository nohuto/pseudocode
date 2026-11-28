/*
 * XREFs of ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x180324A50
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x180324698 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x180342A5C (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x180324C7C (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasSpecialScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v9; // esi
  unsigned int v10; // edi
  HRESULT v11; // ebx
  __int64 v12; // r8
  DWORD i; // ebp
  __int64 v14; // r10
  _WORD *pData; // rcx
  _DWORD *v16; // r14
  unsigned int v17; // r8d
  char v18; // al
  char v20; // [rsp+30h] [rbp-B8h]
  int v21; // [rsp+34h] [rbp-B4h]
  struct _GUID v22; // [rsp+40h] [rbp-A8h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+50h] [rbp-98h] BYREF

  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v9 = 0;
  v10 = 0;
  v22 = (struct _GUID)xmmword_180684348;
  v11 = CElsServiceInstance::Initialize(this, &v22);
  if ( v11 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v12 = -1LL;
    pBag.Size = 64LL;
    do
      ++v12;
    while ( a2[v12] );
    v11 = MappingRecognizeText(*this, a2, v12, 0, 0LL, &pBag);
    if ( v11 >= 0 )
    {
      for ( i = 0; i < pBag.dwRangesCount; ++i )
      {
        v14 = 9LL * i;
        *(_QWORD *)&v22.Data1 = v14;
        pData = pBag.prgResultRanges[i].pData;
        if ( pData && *pData )
        {
          v20 = 0;
          v16 = &unk_18063D6B8;
          v17 = 0;
          v21 = 0;
          while ( v17 < 0x22 )
          {
            if ( CompareStringOrdinal(*((LPCWCH *)&pBag.prgResultRanges->pData + v14), -1, *((LPCWCH *)v16 - 1), -1, 1) == 2 )
            {
              if ( (*v16 & *(_DWORD *)a3) == 0 )
              {
                ++v9;
                *(_DWORD *)a3 |= *v16;
                if ( v16[2] )
                {
                  v10 = v16[2];
                  if ( *((_BYTE *)v16 + 4) )
                  {
                    if ( a5 && !*a5 )
                      *a5 = v10;
                  }
                }
              }
              v18 = 1;
              v20 = 1;
            }
            else
            {
              v18 = v20;
            }
            v16 += 6;
            v14 = *(_QWORD *)&v22.Data1;
            v17 = ++v21;
            if ( v18 )
              goto LABEL_27;
          }
          if ( (*(_DWORD *)a3 & 0x2000000) == 0 )
          {
            *(_DWORD *)a3 |= 0x2000000u;
            ++v9;
          }
        }
LABEL_27:
        ;
      }
      if ( a4 && v9 == 1 )
        *a4 = v10;
      if ( !*(_DWORD *)a3 )
        v11 = 1;
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v11;
}
