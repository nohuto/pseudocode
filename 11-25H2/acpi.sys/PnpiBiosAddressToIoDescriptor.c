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
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PnpiBiosAddressToIoDescriptor(
        unsigned __int8 *BugCheckParameter2,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  unsigned int v4; // esi
  unsigned __int8 v5; // dl
  __int64 v7; // rbp
  char v8; // dl
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  __int64 v11; // r10
  __int64 result; // rax
  const void **v13; // rdi
  _IO_RESOURCE_DESCRIPTOR *v14; // rdi
  unsigned int v15; // eax
  __int64 v16; // r9
  unsigned int v17; // r13d
  int v18; // r15d
  unsigned __int16 v19; // cx
  unsigned __int8 v20; // al
  int v21; // r15d
  int v22; // eax
  unsigned __int16 v23; // [rsp+40h] [rbp-48h]
  unsigned __int16 v24; // [rsp+42h] [rbp-46h]
  _IO_RESOURCE_DESCRIPTOR *v25; // [rsp+48h] [rbp-40h] BYREF
  __int64 v26; // [rsp+90h] [rbp+8h] BYREF
  __int64 v27; // [rsp+98h] [rbp+10h]
  unsigned int v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  v27 = a2;
  v4 = 0;
  v5 = BugCheckParameter2[4];
  v7 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( (v5 & 1) != 0 && BugCheckParameter2[3] == 1 && (a4 & 1) != 0 )
  {
    return 0LL;
  }
  if ( !PnpiBiosValidateMemoryMapAttribute() )
  {
    AcpiDiagTraceMemoryReserved(
      BugCheckParameter2[3],
      v8,
      BugCheckParameter2[5],
      *((unsigned __int16 *)BugCheckParameter2 + 3),
      *((unsigned __int16 *)BugCheckParameter2 + 4),
      *((unsigned __int16 *)BugCheckParameter2 + 5),
      *((unsigned __int16 *)BugCheckParameter2 + 6),
      v9);
    return 0LL;
  }
  if ( !(_WORD)v9 )
  {
    return 0LL;
  }
  v13 = (const void **)(v11 + 8LL * v10);
  result = PnpiUpdateResourceList(v13, &v25);
  if ( (int)result >= 0 )
  {
    if ( BugCheckParameter2[3] > 1u )
    {
      v14 = v25;
    }
    else
    {
      result = PnpiUpdateResourceList(v13, &v26);
      if ( (int)result < 0 )
      {
        return result;
      }
      v7 = v26;
      *(_BYTE *)(v26 + 1) = -127;
      v14 = (_IO_RESOURCE_DESCRIPTOR *)(v7 - 32);
      *(_WORD *)(v7 + 4) = 24576;
      *(_DWORD *)(v7 + 16) = 0;
    }
    if ( *(_WORD *)(BugCheckParameter2 + 1) < 0xDu )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0xBu,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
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
    LODWORD(v25) = v18;
    LOWORD(v26) = v16;
    v24 = v15 + v16;
    v19 = *((_WORD *)BugCheckParameter2 + 5);
    v23 = v19;
    if ( (_WORD)v15 )
    {
      ACPIInitIgnoreResourceMapDescriptor((unsigned int)v16, *((unsigned __int16 *)BugCheckParameter2 + 5), v15, v16);
      LOWORD(v16) = v26;
      v19 = v23;
    }
    v20 = BugCheckParameter2[4];
    if ( (v20 & 4) != 0 && (v20 & 8) != 0 )
    {
      v21 = v19 - (unsigned __int16)v16 + 1;
      if ( v21 != v17 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0xCu,
            (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
          LOWORD(v16) = v26;
        }
        v17 = v21;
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
            (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
          LOWORD(v16) = v26;
        }
        v18 = 1;
      }
      else
      {
        v18 = (int)v25;
      }
    }
    if ( BugCheckParameter2[3] )
    {
      if ( BugCheckParameter2[3] == 1 )
      {
        v14->u.Port.Alignment = v18;
        v14->u.Port.Length = v17;
        v14->u.Port.MinimumAddress.LowPart = (unsigned __int16)v16;
        v14->u.Port.MaximumAddress.LowPart = v23;
        v14->u.Port.MaximumAddress.HighPart = 0;
        v14->u.Port.MinimumAddress.HighPart = 0;
        v14->Type = 1;
        if ( (BugCheckParameter2[5] & 0x20) != 0 )
        {
          *(_WORD *)(v7 + 4) |= 1u;
        }
        *(_DWORD *)(v7 + 8) = (BugCheckParameter2[5] & 0x10 | 8u) >> 3;
        *(_DWORD *)(v7 + 12) = v24;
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
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          BugCheckParameter2[3]);
      }
    }
    else
    {
      v14->u.Port.Alignment = v18;
      v14->u.Port.Length = v17;
      v14->u.Port.MinimumAddress.LowPart = (unsigned __int16)v16;
      v14->u.Port.MaximumAddress.LowPart = v23;
      v14->u.Port.MaximumAddress.HighPart = 0;
      v14->u.Port.MinimumAddress.HighPart = 0;
      v14->Type = 3;
      *(_DWORD *)(v7 + 8) = (~BugCheckParameter2[5] & 0x20 | 0x10u) >> 4;
      *(_DWORD *)(v7 + 12) = v24;
      PnpiBiosAddressHandleMemoryFlags((__int64)BugCheckParameter2, (__int64)v14);
      v14->u.Port.Alignment = 1;
    }
    v22 = PnpiBiosAddressHandleGlobalFlags((__int64)BugCheckParameter2, v27, v28, v14);
    if ( v22 < 0 )
    {
      return (unsigned int)v22;
    }
    return v4;
  }
  return result;
}
