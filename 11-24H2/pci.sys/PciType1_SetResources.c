/*
 * XREFs of PciType1_SetResources
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciType1_SetResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int LowPart; // ebx
  unsigned int v5; // r8d
  ULONGLONG v6; // rax
  ULONGLONG v7; // rcx
  int v8; // edx
  unsigned int v9; // edx
  ULONGLONG v10; // rdi
  ULONGLONG v11; // rcx
  __int16 v12; // eax^2
  int v13; // ecx
  ULONGLONG v14; // rax
  ULONGLONG v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v18; // r9
  unsigned __int8 Type; // r10
  char v20; // al
  __int16 v21; // ax
  ULONGLONG v22[12]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+C8h] [rbp+48h] BYREF

  LowPart = 0;
  Start = 0LL;
  v22[0] = 0LL;
  memset(&v22[2], 0, 0x48uLL);
  v5 = 0;
  v23 = 0;
  while ( v5 < 2 )
  {
    v18 = 32LL * v5;
    Type = a2[v5].Type;
    v20 = *(_BYTE *)(v18 + a1 + 761);
    if ( Type != v20 )
    {
      if ( v20 == 1 )
      {
        v21 = 1;
      }
      else
      {
        v21 = ((v20 - 3) & 0xFB) != 0 ? 0 : 2;
      }
      if ( Type || ((unsigned __int16)v21 & *(_WORD *)(a1 + 68)) != 0 )
      {
        return 3221225485LL;
      }
    }
    if ( Type )
    {
      *((_DWORD *)&v22[4] + v5) = a2[v5].u.Generic.Start.LowPart;
      if ( *(_QWORD *)(v18 + a1 + 784) <= 0xFFFFFFFFuLL )
      {
        if ( a2[v5].u.Generic.Start.HighPart )
        {
          return 3221225485LL;
        }
      }
      else if ( !v5 )
      {
        v5 = 1;
        HIDWORD(v22[4]) = a2->u.Generic.Start.HighPart;
      }
    }
    else
    {
      *((_DWORD *)&v22[4] + v5) = 0;
    }
    ++v5;
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[4], 0x10u, 8u);
  WORD2(v22[5]) = 255;
  LODWORD(v22[6]) = 0xFFFF;
  *(ULONGLONG *)((char *)&v22[6] + 4) = 0xFFFFLL;
  *(ULONGLONG *)((char *)&v22[7] + 4) = 0LL;
  if ( a2[9].Type )
  {
    if ( a2[9].u.Generic.Start.HighPart )
    {
      return 3221225485LL;
    }
    v6 = RtlCmDecodeMemIoResource(a2 + 9, &Start);
    if ( v6 )
    {
      v7 = Start;
      v8 = v6 + Start - 1;
    }
    else
    {
      v7 = 4096LL;
      v8 = 0;
    }
    v9 = v8 & 0xFFFFF000;
    Start = v7 & 0xFFFFFFFFFFFFF000uLL;
    BYTE4(v22[5]) = (unsigned __int16)(v7 & 0xF000) >> 8;
    WORD1(v22[8]) = HIWORD(v9);
    LOWORD(v22[8]) = (v7 & 0xFFFFF000) >> 16;
    BYTE5(v22[5]) = BYTE1(v9);
  }
  v10 = 0x100000LL;
  if ( a2[7].Type )
  {
    if ( !a2[7].u.Generic.Start.HighPart )
    {
      v11 = RtlCmDecodeMemIoResource(a2 + 7, &Start);
      if ( v11 )
      {
        v12 = WORD1(Start);
        v13 = Start + v11 - 1;
      }
      else
      {
        v12 = 16;
        HIWORD(v13) = 0;
        Start = 0x100000LL;
      }
      LOWORD(v22[6]) = v12 & 0xFFF0;
      WORD1(v22[6]) = HIWORD(v13) & 0xFFF0;
      goto LABEL_13;
    }
    return 3221225485LL;
  }
LABEL_13:
  if ( a2[8].Type )
  {
    v14 = RtlCmDecodeMemIoResource(a2 + 8, v22);
    if ( v14 )
    {
      v10 = v22[0];
      v15 = v14 + v22[0] - 1;
    }
    else
    {
      v15 = 0LL;
    }
    v16 = v15 & 0xFFFFFFFFFFF00000uLL;
    v22[0] = v10 & 0xFFFFFFFFFFF00000uLL;
    WORD2(v22[6]) = (v10 & 0xFFF00000) >> 16;
    HIDWORD(v22[7]) = HIDWORD(v16);
    LODWORD(v22[7]) = (v10 & 0xFFFFFFFFFFF00000uLL) >> 32;
    HIWORD(v22[6]) = WORD1(v16);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[5] + 4, 0x1Cu, 2u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[6], 0x20u, 0x14u);
  if ( a2[6].Type )
  {
    LowPart = a2[6].u.Generic.Start.LowPart;
  }
  v23 = LowPart;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v23, 0x38u, 4u);
  return 0LL;
}
