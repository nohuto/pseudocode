/*
 * XREFs of CmpFindDrivers
 * Callers:
 *     CmGetSystemDriverList
 * Callees:
 *     CmpAddDriverToList
 *     CmpFindGroupOrderList
 *     CmpFindRedirectedDriverServiceStateNode
 *     CmpFindSubKeyByNumber
 *     CmpIsLoadType
 *     CmpLoadManufacturingProfileServicesNode
 *     CmpLoadServicesNode
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpFindDrivers(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a2,
        ULONG_PTR a3,
        unsigned int a4,
        const UNICODE_STRING *a5,
        unsigned int a6,
        __int64 a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        const WCHAR *a11,
        __int64 a12)
{
  unsigned int v15; // edi
  ULONG_PTR v16; // rsi
  __int64 v17; // r15
  unsigned int GroupOrderList; // r13d
  __int64 *v19; // r14
  unsigned int v20; // edi
  int v21; // r8d
  __int64 v22; // r9
  unsigned int v23; // r12d
  const UNICODE_STRING *v24; // r12
  __int64 v25; // r14
  const UNICODE_STRING *v26; // rdi
  unsigned int v27; // r14d
  unsigned int v28; // r12d
  int v29; // r8d
  __int64 v30; // r9
  unsigned int v31; // r13d
  ULONG_PTR v32; // rcx
  PCUNICODE_STRING Source; // [rsp+20h] [rbp-60h]
  unsigned int v35[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v36; // [rsp+58h] [rbp-28h] BYREF
  __int64 v37; // [rsp+60h] [rbp-20h] BYREF
  __int64 v38; // [rsp+68h] [rbp-18h] BYREF
  _DWORD *v39; // [rsp+70h] [rbp-10h] BYREF
  _DWORD *v40; // [rsp+78h] [rbp-8h] BYREF

  a6 = 0;
  a7 = 0xFFFFFFFFLL;
  a10 = 0xFFFFFFFFLL;
  a12 = 0xFFFFFFFFLL;
  v35[0] = -1;
  v40 = 0LL;
  v15 = a2;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v35[1] = 0;
  if ( !CmpLoadServicesNode(BugCheckParameter3, a2, (unsigned __int64 *)&v39, v35) )
  {
    return 0;
  }
  v16 = 0LL;
  v36 = 0LL;
  v17 = 0LL;
  if ( a11 && CmpLoadManufacturingProfileServicesNode(BugCheckParameter3, v15, a11, (unsigned __int64 *)&v36, &a10) )
  {
    v17 = v36;
    v16 = BugCheckParameter3;
  }
  if ( CmpFindRedirectedDriverServiceStateNode(BugCheckParameter3, v15, a3, a4, &v37, (unsigned __int64 *)&v38, &a12) )
  {
    v36 = v37;
  }
  else
  {
    v36 = 0LL;
    v38 = 0LL;
  }
  GroupOrderList = CmpFindGroupOrderList(BugCheckParameter3, v15);
  if ( GroupOrderList == -1 )
  {
    return 0;
  }
  v19 = a9;
  v20 = 0;
  while ( 1 )
  {
    CmpFindSubKeyByNumber(BugCheckParameter3, v39, v20, (int *)&a6);
    v23 = a6;
    ++v20;
    if ( a6 == -1 )
    {
      break;
    }
    if ( CmpIsLoadType(BugCheckParameter3, a6, v21, v22, (__int64)Source, v16, v17) )
    {
      CmpAddDriverToList(BugCheckParameter3, v23, BugCheckParameter3, GroupOrderList, &CmpSystemHiveName, v19, 0);
    }
  }
  v24 = a5;
  v25 = v36;
  if ( a5 )
  {
    v26 = *(const UNICODE_STRING **)&a5->Length;
    if ( *(const UNICODE_STRING **)&a5->Length != a5 )
    {
      v27 = GroupOrderList;
      do
      {
        if ( CmpLoadServicesNode(*(_QWORD *)&v26[2].Length, LODWORD(v26[2].Buffer), (unsigned __int64 *)&v40, &a7) )
        {
          v28 = 0;
          while ( 1 )
          {
            CmpFindSubKeyByNumber(*(_QWORD *)&v26[2].Length, v40, v28, (int *)&a6);
            v31 = a6;
            ++v28;
            v32 = *(_QWORD *)&v26[2].Length;
            if ( a6 == -1 )
            {
              break;
            }
            if ( CmpIsLoadType(v32, a6, v29, v30, (__int64)Source, v16, v17) )
            {
              CmpAddDriverToList(*(_QWORD *)&v26[2].Length, v31, BugCheckParameter3, v27, v26 + 1, a9, 0);
            }
          }
          v24 = a5;
          if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v32, (__int64)&a7);
          }
          else
          {
            HvpReleaseCellPaged(v32, (unsigned int *)&a7);
          }
        }
        v26 = *(const UNICODE_STRING **)&v26->Length;
      }
      while ( v26 != v24 );
      v25 = v36;
    }
  }
  if ( v16 && v17 )
  {
    if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v16, (__int64)&a10);
    }
    else
    {
      HvpReleaseCellPaged(v16, (unsigned int *)&a10);
    }
  }
  if ( v25 && v38 )
  {
    if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v25, (__int64)&a12);
    }
    else
    {
      HvpReleaseCellPaged(v25, (unsigned int *)&a12);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v35);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v35);
  }
  return 1;
}
