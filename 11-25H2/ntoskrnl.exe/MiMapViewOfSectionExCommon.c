/*
 * XREFs of MiMapViewOfSectionExCommon
 * Callers:
 *     MmMapViewOfSectionEx
 *     NtMapViewOfSectionEx
 *     PspMapView
 * Callees:
 *     DbgkMapViewOfSection
 *     EtwTiLogMapExecView
 *     memset_0
 *     MiCaptureAllocateMapExtendedParameters
 *     MiMapExParametersInitialize
 *     MiMapParametersInitialize
 *     MiMapViewOfSection
 *     MiMapViewOfSectionCommon
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall MiMapViewOfSectionExCommon(
        ULONG_PTR a1,
        __int64 a2,
        int a3,
        __int64 *a4,
        _QWORD *a5,
        __int64 *a6,
        int a7,
        int a8,
        unsigned __int64 *Address,
        unsigned int a10,
        int a11,
        __int64 a12,
        char a13,
        int a14)
{
  __int64 result; // rax
  int MapExtendedParameters; // ebx
  __int64 v19; // r9
  void *v20; // [rsp+20h] [rbp-168h]
  __int64 v21; // [rsp+28h] [rbp-160h]
  __int128 v22; // [rsp+50h] [rbp-138h] BYREF
  __int128 v23; // [rsp+60h] [rbp-128h] BYREF
  PVOID Object[2]; // [rsp+70h] [rbp-118h]
  int v25; // [rsp+80h] [rbp-108h]
  _BYTE v26[24]; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-E0h]
  char v28; // [rsp+CCh] [rbp-BCh]
  int v29; // [rsp+D4h] [rbp-B4h]
  __int64 v30; // [rsp+D8h] [rbp-B0h]
  _QWORD v31[15]; // [rsp+110h] [rbp-78h] BYREF

  memset_0(v26, 0, 0x80uLL);
  v22 = 0LL;
  v23 = 0LL;
  *(_OWORD *)Object = 0LL;
  memset_0(v31, 0, 0x48uLL);
  result = MiMapViewOfSectionCommon(a2, a1, a3, a4, a6, (unsigned __int64)a5, a8, 0, a13, (__int64 *)&v22, 0LL);
  if ( (int)result < 0 )
  {
    if ( (_QWORD)v22 )
    {
      ++dword_140E3042C;
    }
    else
    {
      ++dword_140E30428;
    }
    return result;
  }
  MapExtendedParameters = MiCaptureAllocateMapExtendedParameters(Address, a10, a13, 102, v31);
  if ( MapExtendedParameters < 0 )
  {
LABEL_12:
    if ( MapExtendedParameters >= 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_22;
  }
  if ( (v31[7] & 0xFFFFFFFFFFFFFD9FuLL) == 0 )
  {
    MapExtendedParameters = MiMapParametersInitialize(
                              (__int64)v26,
                              (__int64)Object[0],
                              (__int64)Object[1],
                              v22,
                              *((__int64 *)&v22 + 1),
                              a7,
                              a8,
                              0LL,
                              a14);
    if ( MapExtendedParameters >= 0 )
    {
      MapExtendedParameters = MiMapExParametersInitialize((__int64)v26, &v22, (__int64)v31);
      if ( MapExtendedParameters >= 0 )
      {
        v29 = a11;
        v30 = a12;
        MapExtendedParameters = MiMapViewOfSection(
                                  (__int64)Object[0],
                                  (__int64)v26,
                                  (unsigned __int64 *)&v22,
                                  0LL,
                                  (unsigned __int64 *)&v23,
                                  1,
                                  0);
        v25 = MapExtendedParameters;
        if ( MapExtendedParameters >= 0 )
        {
          if ( (v28 & 4) != 0 )
          {
            DbgkMapViewOfSection((_KPROCESS *)Object[1], (__int64)Object[0], (void *)v22, v19, (int)v20, 0, 0);
          }
          if ( (*((_DWORD *)Object[0] + 14) & 0x20) == 0 && (BYTE8(v23) & 2) != 0 )
          {
            LODWORD(v21) = a8;
            LODWORD(v20) = a7;
            EtwTiLogMapExecView((__int64)Object[1], a13, (_QWORD)v22, v27, v20, v21);
          }
          *a4 = v22;
          *a6 = v27;
          if ( a5 )
          {
            *a5 = v23;
          }
        }
      }
    }
    goto LABEL_12;
  }
  MapExtendedParameters = -1073741811;
LABEL_22:
  if ( (_QWORD)v22 )
  {
    ++dword_140E3042C;
  }
  else
  {
    ++dword_140E30428;
  }
LABEL_13:
  if ( !a3 )
  {
    ObfDereferenceObjectWithTag(Object[0], 'wVmM');
    ObfDereferenceObjectWithTag(Object[1], 'wVmM');
  }
  return (unsigned int)MapExtendedParameters;
}
