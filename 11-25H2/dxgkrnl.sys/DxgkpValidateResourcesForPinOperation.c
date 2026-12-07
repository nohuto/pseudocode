/*
 * XREFs of ?DxgkpValidateResourcesForPinOperation@@YA_NIPEBVDXGRESOURCEREFERENCE@@@Z
 * Callers:
 *     ?PinResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@PEAVDXGPAGINGQUEUE@@PEA_K@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

char __fastcall DxgkpValidateResourcesForPinOperation(unsigned int a1, const struct DXGRESOURCEREFERENCE *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 i; // r8
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
LABEL_2:
  if ( (unsigned int)v4 >= a1 )
  {
    return 1;
  }
  v5 = *((_QWORD *)a2 + v4);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (struct DXGFASTMUTEX *const)(v5 + 80), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  for ( i = *(_QWORD *)(v5 + 24); ; i = *(_QWORD *)(i + 64) )
  {
    if ( !i )
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
      v4 = (unsigned int)(v4 + 1);
      goto LABEL_2;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(i + 48) + 4LL) & 0x2000) != 0 )
    {
      break;
    }
    if ( (*(_DWORD *)(i + 72) & 0x800) != 0 )
    {
      WdLogSingleEntry2(3LL, v5, i);
      WdLogGlobalForLineNumber = 6729;
      goto LABEL_11;
    }
  }
  WdLogSingleEntry2(3LL, v5, i);
  WdLogGlobalForLineNumber = 6721;
LABEL_11:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
  return 0;
}
