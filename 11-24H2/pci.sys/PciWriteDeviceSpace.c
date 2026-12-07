/*
 * XREFs of PciWriteDeviceSpace
 * Callers:
 *     PciDevice_WriteConfig
 *     PciVirtualization_SetFunctionData
 * Callees:
 *     PciExternalWriteDeviceConfig
 *     PciVerifierRetrieveFailureData
 */

__int64 __fastcall PciWriteDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        char *a4,
        unsigned int a5,
        size_t a6,
        _DWORD *a7)
{
  int v8; // ebx
  int v11; // edx
  int v12; // eax
  _DWORD *FailureData; // rax
  int v15; // r10d
  size_t Size; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+40h] [rbp-18h]

  v8 = a6;
  if ( a5 + (unsigned int)a6 < a5 )
  {
    return 3221225621LL;
  }
  if ( !a3 )
  {
LABEL_3:
    LODWORD(Size) = a6;
    v11 = PciExternalWriteDeviceConfig(a1, a2, a4, a5, Size);
    if ( v11 < 0 )
    {
      v8 = 0;
    }
    v12 = v8;
    goto LABEL_6;
  }
  if ( a3 == 1382638416 )
  {
    v11 = -1073741808;
    v12 = 0;
LABEL_6:
    *a7 = v12;
    return (unsigned int)v11;
  }
  FailureData = PciVerifierRetrieveFailureData(4);
  if ( FailureData )
  {
    LODWORD(v17) = v15;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 128),
      246LL,
      4LL,
      (unsigned int)FailureData[1],
      (__int64)(FailureData + 2),
      *((_QWORD *)FailureData + 2),
      (__int64)"%DevObj%Ulong",
      *(_QWORD *)(a1 + 128),
      v17);
    goto LABEL_3;
  }
  return 3221225626LL;
}
