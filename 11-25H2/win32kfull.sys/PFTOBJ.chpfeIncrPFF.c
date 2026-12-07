/*
 * XREFs of ?chpfeIncrPFF@PFTOBJ@@QEAAKPEAVPFF@@PEAHKPEAU_EUDCLOAD@@@Z
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 * Callees:
 *     ?bAddPvtData@PFFOBJ@@QEAAHK@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?vGetEUDC@PFFOBJ@@QEAAXPEAU_EUDCLOAD@@@Z
 *     ?vRevive@PFFOBJ@@QEAAXXZ
 */

__int64 __fastcall PFTOBJ::chpfeIncrPFF(PFTOBJ *this, struct PFF *a2, int *a3, unsigned int a4, struct _EUDCLOAD *a5)
{
  unsigned int v5; // ebx
  struct PFF *v8; // rdi
  int v10; // eax
  __int64 v11; // rdx
  _DWORD *v12; // rcx
  int v13; // eax
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  v15[0] = a2;
  v8 = a2;
  if ( !a2 )
  {
    return v5;
  }
  v10 = *((_DWORD *)a2 + 13) & 8;
  if ( a5 )
  {
    if ( !v10 )
    {
      return v5;
    }
  }
  else if ( v10 )
  {
    return v5;
  }
  if ( PFTOBJ::bIsPrivatePFT(this, (__int64)a2) )
  {
    if ( !(unsigned int)PFFOBJ::bAddPvtData((PFFOBJ *)v15, a4) )
    {
      *a3 = 0;
      return (unsigned int)-1;
    }
    v8 = (struct PFF *)v15[0];
  }
  *a3 = 1;
  if ( a5 )
  {
    if ( !*((_QWORD *)a5 + 1) && *((_DWORD *)v8 + 54) > 2u )
    {
      goto LABEL_18;
    }
    PFFOBJ::vGetEUDC((PFFOBJ *)v15, a5);
  }
  if ( PFTOBJ::bIsPrivatePFT(this, v11) )
  {
    return *((unsigned int *)v8 + 54);
  }
  v12 = (_DWORD *)((char *)v8 + 60);
  if ( (a4 & 0x20) == 0 )
  {
    v12 = (_DWORD *)((char *)v8 + 56);
  }
  if ( *v12 != -1 )
  {
    if ( (a4 & 0x40) == 0 )
    {
      v13 = *((_DWORD *)v8 + 13);
      if ( (v13 & 0x80u) != 0 )
      {
        *((_DWORD *)v8 + 13) = v13 & 0xFFFFFF7F;
      }
      else
      {
        ++*v12;
      }
      PFFOBJ::vRevive((PFFOBJ *)v15);
    }
    return *((unsigned int *)v8 + 54);
  }
LABEL_18:
  *a3 = 0;
  return 1LL;
}
