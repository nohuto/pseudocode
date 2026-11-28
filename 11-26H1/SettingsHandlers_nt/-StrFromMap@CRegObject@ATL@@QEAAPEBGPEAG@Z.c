/*
 * XREFs of ?StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z @ 0x18001AF08
 * Callers:
 *     ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x180018144 (-PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z.c)
 * Callees:
 *     ?GetValueAt@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEBAAEAPEAGH@Z @ 0x180016D34 (-GetValueAt@-$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEBAAEAPEAGH@Z.c)
 */

const unsigned __int16 *__fastcall ATL::CRegObject::StrFromMap(ATL::CRegObject *this, const WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  char *v4; // r14
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rsi
  unsigned int v8; // r8d

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v4 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  while ( v6 < *((_DWORD *)v4 + 4) )
  {
    if ( !lstrcmpiW(*(LPCWSTR *)(*(_QWORD *)v4 + v7), a2) )
    {
      if ( v6 != -1 )
        v5 = *(_QWORD *)ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::GetValueAt(
                          (__int64)v4,
                          v6,
                          v8);
      break;
    }
    ++v6;
    v7 += 8LL;
  }
  LeaveCriticalSection(v2);
  return (const unsigned __int16 *)v5;
}
