/*
 * XREFs of PnpiBiosAddressToIoDescriptor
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

__int64 __fastcall PnpiBiosAddressToIoDescriptor(
        unsigned __int8 *BugCheckParameter2,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  unsigned __int8 v4; // dl
  __int64 v6; // rsi
  char v7; // dl
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 result; // rax
  const void **v12; // rdi
  __int64 v13; // r8
  _IO_RESOURCE_DESCRIPTOR *v14; // rdi
  unsigned int v15; // eax
  unsigned int v16; // r12d
  unsigned int v17; // r15d
  int v18; // r13d
  unsigned int v19; // ecx
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // ecx
  unsigned __int16 v25; // [rsp+40h] [rbp-48h]
  _IO_RESOURCE_DESCRIPTOR *v26; // [rsp+48h] [rbp-40h] BYREF
  __int64 v27; // [rsp+90h] [rbp+8h] BYREF
  __int64 v28; // [rsp+98h] [rbp+10h]
  unsigned int v29; // [rsp+A0h] [rbp+18h]

  v29 = a3;
  v28 = a2;
  v4 = BugCheckParameter2[4];
  v6 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( (v4 & 1) != 0 && BugCheckParameter2[3] == 1 && (a4 & 1) != 0 )
  {
    return 0LL;
  }
  if ( !PnpiBiosValidateMemoryMapAttribute() )
  {
    AcpiDiagTraceMemoryReserved(
      BugCheckParameter2[3],
      v7,
      BugCheckParameter2[5],
      *((unsigned __int16 *)BugCheckParameter2 + 3),
      *((unsigned __int16 *)BugCheckParameter2 + 4),
      *((unsigned __int16 *)BugCheckParameter2 + 5),
      *((unsigned __int16 *)BugCheckParameter2 + 6),
      v8);
    return 0LL;
  }
  if ( !(_WORD)v8 )
  {
    return 0LL;
  }
  v12 = (const void **)(v10 + 8LL * (unsigned int)v9);
  result = PnpiUpdateResourceList(v12, &v26, v9);
  if ( (int)result >= 0 )
  {
    if ( BugCheckParameter2[3] > 1u )
    {
      v14 = v26;
    }
    else
    {
      result = PnpiUpdateResourceList(v12, &v27, v13);
      if ( (int)result < 0 )
      {
        return result;
      }
      v6 = v27;
      *(_BYTE *)(v27 + 1) = -127;
      v14 = (_IO_RESOURCE_DESCRIPTOR *)(v6 - 32);
      *(_WORD *)(v6 + 4) = 24576;
      *(_DWORD *)(v6 + 16) = 0;
    }
    if ( *(_WORD *)(BugCheckParameter2 + 1) < 0xDu )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_L(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0xBu,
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
    v15 = *((unsigned __int16 *)BugCheckParameter2 + 6);
    v16 = *((unsigned __int16 *)BugCheckParameter2 + 4);
    v17 = *((unsigned __int16 *)BugCheckParameter2 + 7);
    v18 = *((unsigned __int16 *)BugCheckParameter2 + 3) + 1;
    v25 = v16 + v15;
    v19 = *((unsigned __int16 *)BugCheckParameter2 + 5);
    LOWORD(v27) = *((_WORD *)BugCheckParameter2 + 5);
    if ( (_WORD)v15 )
    {
      ACPIInitIgnoreResourceMapDescriptor(v16, v19, v15);
      LOWORD(v19) = v27;
    }
    if ( (BugCheckParameter2[4] & 0xC) == 0xC )
    {
      v20 = (unsigned __int16)v19 - v16 + 1;
      LODWORD(v26) = v20;
      if ( v20 != v17 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0xCu,
            (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
          v20 = (int)v26;
        }
        v17 = v20;
      }
      if ( ((unsigned __int16)v16 & *((_WORD *)BugCheckParameter2 + 3)) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0xDu,
            (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
        }
        v18 = 1;
      }
    }
    if ( BugCheckParameter2[3] )
    {
      if ( BugCheckParameter2[3] == 1 )
      {
        v21 = (unsigned __int16)v27;
        v14->u.Port.Alignment = v18;
        v14->u.Port.Length = v17;
        v14->u.Port.MinimumAddress.LowPart = v16;
        v14->u.Port.MaximumAddress.QuadPart = v21;
        v14->u.Port.MinimumAddress.HighPart = 0;
        v14->Type = 1;
        if ( (BugCheckParameter2[5] & 0x20) != 0 )
        {
          *(_WORD *)(v6 + 4) |= 1u;
        }
        *(_DWORD *)(v6 + 8) = (BugCheckParameter2[5] & 0x10 | 8u) >> 3;
        *(_DWORD *)(v6 + 12) = v25;
        if ( (BugCheckParameter2[4] & 2) == 0 )
        {
          v14->Flags |= 0x20u;
        }
        v14->u.Port.Alignment = 1;
      }
      else if ( BugCheckParameter2[3] == 2 )
      {
        v14->Type = 6;
        v14->u.Port.Alignment = *((unsigned __int16 *)BugCheckParameter2 + 4);
        v14->u.Port.MinimumAddress.LowPart = *((unsigned __int16 *)BugCheckParameter2 + 5);
        v14->u.Port.Length = v17;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0xEu,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
          BugCheckParameter2[3]);
      }
    }
    else
    {
      v22 = (unsigned __int16)v27;
      v14->u.Port.Alignment = v18;
      v14->u.Port.Length = v17;
      v14->u.Port.MinimumAddress.LowPart = v16;
      v14->u.Port.MaximumAddress.LowPart = v22;
      v14->u.Port.MaximumAddress.HighPart = 0;
      v14->u.Port.MinimumAddress.HighPart = 0;
      v14->Type = 3;
      *(_DWORD *)(v6 + 8) = (~BugCheckParameter2[5] & 0x20 | 0x10u) >> 4;
      *(_DWORD *)(v6 + 12) = v25;
      PnpiBiosAddressHandleMemoryFlags((__int64)BugCheckParameter2, (__int64)v14);
      v14->u.Port.Alignment = 1;
    }
    v23 = PnpiBiosAddressHandleGlobalFlags((__int64)BugCheckParameter2, v28, v29, v14);
    v24 = 0;
    if ( v23 < 0 )
    {
      return (unsigned int)v23;
    }
    return v24;
  }
  return result;
}
