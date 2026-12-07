/*
 * XREFs of ?IsEmpty@CRegion@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     ?RegionCore_iComplexity@Win32kRS@@YAJPEBVREGION_CORE@@@Z
 */

char __fastcall CRegion::IsEmpty(CRegion *this)
{
  int v1; // edx
  int v2; // edi
  const struct REGION_CORE *v3; // rdx
  char v4; // bl
  Win32kRS *v5; // rax
  int v6; // edi
  unsigned int sizeScan; // eax

  v1 = *((_DWORD *)this + 3);
  v2 = 0;
  if ( !v1 )
  {
    return 1;
  }
  v3 = (const struct REGION_CORE *)(unsigned int)(v1 - 1);
  if ( !(_DWORD)v3 )
  {
    return 0;
  }
  v4 = 1;
  if ( (_DWORD)v3 == 1 )
  {
    v5 = (Win32kRS *)*((_QWORD *)this + 2);
    if ( qword_1402ADA58 )
    {
      v6 = Win32kRS::RegionCore_iComplexity(v5, v3);
    }
    else if ( *((_DWORD *)v5 + 6) == 1 )
    {
      v6 = 1;
    }
    else
    {
      if ( qword_1402ADA58 )
      {
        sizeScan = Win32kRS::RegionCore_get_sizeScan(v5, v3);
      }
      else
      {
        sizeScan = *((_DWORD *)v5 + 4);
      }
      LOBYTE(v2) = sizeScan > 0x38;
      v6 = v2 + 2;
    }
    return v6 == 1;
  }
  return v4;
}
