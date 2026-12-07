/*
 * XREFs of PnpiBiosAddressDoubleToIoDescriptor
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     AcpiDiagTraceMemoryReserved
 *     ACPIInitIgnoreResourceMapDescriptor
 *     PnpiBiosAddressHandleGlobalFlags
 *     PnpiBiosAddressHandleMemoryFlags
 *     PnpiBiosValidateMemoryMapAttribute
 *     PnpiUpdateResourceList
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall PnpiBiosAddressDoubleToIoDescriptor(
        unsigned __int8 *BugCheckParameter2,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  __int64 v4; // rsi
  unsigned __int8 v5; // dl
  char v7; // dl
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 result; // rax
  const void **v12; // rdi
  __int64 v13; // r8
  _IO_RESOURCE_DESCRIPTOR *v14; // rdi
  unsigned int v15; // r13d
  unsigned int v16; // r14d
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // ecx
  int v25; // [rsp+40h] [rbp-48h]
  unsigned int v26; // [rsp+44h] [rbp-44h]
  _IO_RESOURCE_DESCRIPTOR *v27; // [rsp+48h] [rbp-40h] BYREF
  __int64 v28; // [rsp+90h] [rbp+8h] BYREF
  __int64 v29; // [rsp+98h] [rbp+10h]
  unsigned int v30; // [rsp+A0h] [rbp+18h]

  v30 = a3;
  v29 = a2;
  v4 = 0LL;
  v5 = BugCheckParameter2[4];
  v28 = 0LL;
  v27 = 0LL;
  if ( (v5 & 1) != 0 && BugCheckParameter2[3] == 1 && (a4 & 1) != 0 )
  {
    return 0LL;
  }
  if ( !PnpiBiosValidateMemoryMapAttribute() )
  {
    AcpiDiagTraceMemoryReserved(
      BugCheckParameter2[3],
      v7,
      BugCheckParameter2[5],
      *(unsigned int *)(BugCheckParameter2 + 6),
      *(unsigned int *)(BugCheckParameter2 + 10),
      *(unsigned int *)(BugCheckParameter2 + 14),
      *(unsigned int *)(BugCheckParameter2 + 18),
      v8);
    return 0LL;
  }
  if ( !v8 )
  {
    return 0LL;
  }
  v12 = (const void **)(v10 + 8LL * (unsigned int)v9);
  result = PnpiUpdateResourceList(v12, &v27, v9);
  if ( (int)result >= 0 )
  {
    if ( BugCheckParameter2[3] > 1u )
    {
      v14 = v27;
    }
    else
    {
      result = PnpiUpdateResourceList(v12, &v28, v13);
      if ( (int)result < 0 )
      {
        return result;
      }
      v4 = v28;
      *(_BYTE *)(v28 + 1) = -127;
      v14 = (_IO_RESOURCE_DESCRIPTOR *)(v4 - 32);
      *(_WORD *)(v4 + 4) = 24576;
      *(_DWORD *)(v4 + 16) = 0;
    }
    if ( *(unsigned __int16 *)(BugCheckParameter2 + 1) < 0x17u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_L(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0xFu,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
          *(unsigned __int16 *)(BugCheckParameter2 + 1));
      }
      KeBugCheckEx(
        0xA5u,
        0xFuLL,
        (ULONG_PTR)BugCheckParameter2,
        *BugCheckParameter2,
        *(unsigned __int16 *)(BugCheckParameter2 + 1));
    }
    v15 = *(_DWORD *)(BugCheckParameter2 + 10);
    v16 = *(_DWORD *)(BugCheckParameter2 + 22);
    v25 = *(_DWORD *)(BugCheckParameter2 + 6) + 1;
    v17 = *(_DWORD *)(BugCheckParameter2 + 18);
    v26 = v17 + v15;
    v18 = *(_DWORD *)(BugCheckParameter2 + 14);
    LODWORD(v28) = v18;
    if ( v17 )
    {
      ACPIInitIgnoreResourceMapDescriptor(v15, v18, v17);
      v18 = v28;
    }
    if ( (BugCheckParameter2[4] & 0xC) != 0xC )
    {
      goto LABEL_29;
    }
    v19 = v18 - v15 + 1;
    LODWORD(v27) = v19;
    if ( v19 != v16 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x10u,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
        v19 = (int)v27;
      }
      v16 = v19;
    }
    if ( (v15 & *(_DWORD *)(BugCheckParameter2 + 6)) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x11u,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
      }
      v20 = 1;
    }
    else
    {
LABEL_29:
      v20 = v25;
    }
    if ( BugCheckParameter2[3] )
    {
      if ( BugCheckParameter2[3] == 1 )
      {
        v21 = v28;
        v14->u.Port.Alignment = v20;
        v14->u.Port.Length = v16;
        v14->u.Port.MinimumAddress.LowPart = v15;
        v14->u.Port.MaximumAddress.QuadPart = v21;
        v14->u.Port.MinimumAddress.HighPart = 0;
        v14->Type = 1;
        if ( (BugCheckParameter2[5] & 0x20) != 0 )
        {
          *(_WORD *)(v4 + 4) |= 1u;
        }
        *(_DWORD *)(v4 + 8) = (BugCheckParameter2[5] & 0x10 | 8u) >> 3;
        *(_DWORD *)(v4 + 12) = v26;
        if ( (BugCheckParameter2[4] & 2) == 0 )
        {
          v14->Flags |= 0x20u;
        }
        v14->u.Port.Alignment = 1;
      }
      else if ( BugCheckParameter2[3] == 2 )
      {
        v14->Type = 6;
        v14->u.Port.Length = v16;
        v14->u.Port.Alignment = *(_DWORD *)(BugCheckParameter2 + 10);
        v14->u.Port.MinimumAddress.LowPart = *(_DWORD *)(BugCheckParameter2 + 14);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x12u,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
          BugCheckParameter2[3]);
      }
    }
    else
    {
      v22 = v28;
      v14->u.Port.Alignment = v20;
      v14->u.Port.Length = v16;
      v14->u.Port.MinimumAddress.LowPart = v15;
      v14->u.Port.MaximumAddress.LowPart = v22;
      v14->u.Port.MaximumAddress.HighPart = 0;
      v14->u.Port.MinimumAddress.HighPart = 0;
      v14->Type = 3;
      *(_DWORD *)(v4 + 8) = (~BugCheckParameter2[5] & 0x20 | 0x10u) >> 4;
      *(_DWORD *)(v4 + 12) = v26;
      PnpiBiosAddressHandleMemoryFlags((__int64)BugCheckParameter2, (__int64)v14);
      v14->u.Port.Alignment = 1;
    }
    v23 = PnpiBiosAddressHandleGlobalFlags((__int64)BugCheckParameter2, v29, v30, v14);
    v24 = 0;
    if ( v23 < 0 )
    {
      return (unsigned int)v23;
    }
    return v24;
  }
  return result;
}
