/*
 * XREFs of PnpiBiosAddressExtendedToIoDescriptor
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     AcpiDiagTraceMemoryReserved
 *     ACPIInitIgnoreResourceMapDescriptor
 *     PnpiBiosAddressHandleGlobalFlags
 *     PnpiBiosValidateMemoryMapAttribute
 *     PnpiUpdateResourceList
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_i
 *     WPP_RECORDER_SF_L
 */

int __fastcall PnpiBiosAddressExtendedToIoDescriptor(
        unsigned __int8 *BugCheckParameter2,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  ULONGLONG v4; // rsi
  unsigned __int8 v5; // dl
  char v7; // dl
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  int result; // eax
  const void **v12; // rdi
  __int64 v13; // r8
  _IO_RESOURCE_DESCRIPTOR *v14; // rdi
  ULONG_PTR v15; // r8
  ULONGLONG v16; // rdx
  unsigned __int64 v17; // r12
  __int64 v18; // r14
  ULONG_PTR v19; // r14
  unsigned __int64 v20; // r14
  ULONGLONG v21; // rax
  unsigned __int16 Flags; // cx
  int v23; // eax
  int v24; // ecx
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-38h]
  ULONGLONG v26; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG Alignment; // [rsp+48h] [rbp-18h] BYREF
  __int64 v28; // [rsp+50h] [rbp-10h]
  ULONG_PTR Length; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+48h]
  unsigned int v31; // [rsp+B0h] [rbp+50h]

  v31 = a3;
  v30 = a2;
  v4 = 0LL;
  Length = 0LL;
  v26 = 0LL;
  v5 = BugCheckParameter2[4];
  Alignment = 0LL;
  if ( (v5 & 1) != 0 && BugCheckParameter2[3] == 1 && (a4 & 1) != 0 )
  {
    return 0;
  }
  if ( !PnpiBiosValidateMemoryMapAttribute() )
  {
    AcpiDiagTraceMemoryReserved(
      BugCheckParameter2[3],
      v7,
      BugCheckParameter2[5],
      *((_QWORD *)BugCheckParameter2 + 1),
      *((_QWORD *)BugCheckParameter2 + 2),
      *((_QWORD *)BugCheckParameter2 + 3),
      *((_QWORD *)BugCheckParameter2 + 4),
      v8);
    return 0;
  }
  if ( !v8 )
  {
    return 0;
  }
  v12 = (const void **)(v10 + 8LL * (unsigned int)v9);
  result = PnpiUpdateResourceList(v12, &v26, v9);
  if ( result >= 0 )
  {
    if ( BugCheckParameter2[3] > 1u )
    {
      v14 = (_IO_RESOURCE_DESCRIPTOR *)v26;
    }
    else
    {
      result = PnpiUpdateResourceList(v12, &Alignment, v13);
      if ( result < 0 )
      {
        return result;
      }
      v4 = Alignment;
      *(_BYTE *)(Alignment + 1) = -127;
      v14 = (_IO_RESOURCE_DESCRIPTOR *)(v4 - 32);
      *(_WORD *)(v4 + 4) = 24576;
    }
    if ( *(unsigned __int16 *)(BugCheckParameter2 + 1) < 0x35u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_L(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x18u,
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
    v15 = *((_QWORD *)BugCheckParameter2 + 5);
    v16 = *((_QWORD *)BugCheckParameter2 + 3);
    v17 = *((_QWORD *)BugCheckParameter2 + 2);
    Alignment = *((_QWORD *)BugCheckParameter2 + 1) + 1LL;
    v18 = *((_QWORD *)BugCheckParameter2 + 4);
    Length = v15;
    v28 = v18;
    v26 = v16;
    if ( v18 )
    {
      ACPIInitIgnoreResourceMapDescriptor(v17, v16, v18);
      v15 = Length;
      v16 = v26;
    }
    if ( (BugCheckParameter2[4] & 0xC) == 0xC )
    {
      v19 = v16 - v17 + 1;
      if ( v19 != v15 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x19u,
            (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
        }
        v15 = v19;
        Length = v19;
      }
      if ( (v17 & *((_QWORD *)BugCheckParameter2 + 1)) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x1Au,
            (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
          v15 = Length;
        }
        Alignment = 1LL;
      }
      v18 = v28;
    }
    if ( v15 > 0xFFFFFFFF && BugCheckParameter2[3] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_i(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x1Bu,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
          v15);
        v15 = Length;
      }
      if ( (AcpiOverrideAttributes & 0x80u) == 0 || v17 < 0xFFFFFFFF )
      {
        KeBugCheckEx(0xA5u, 0x14uLL, (ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, (ULONG_PTR)&Length);
      }
    }
    v20 = v17 + v18;
    if ( BugCheckParameter2[3] )
    {
      if ( BugCheckParameter2[3] == 1 )
      {
        v14->u.Port.Alignment = Alignment;
        v14->u.Port.Length = Length;
        v21 = v26;
        v14->u.Port.MinimumAddress.QuadPart = v17;
        v14->u.Port.MaximumAddress.QuadPart = v21;
        v14->Type = 1;
        if ( (BugCheckParameter2[5] & 0x20) != 0 )
        {
          *(_WORD *)(v4 + 4) |= 1u;
        }
        *(_DWORD *)(v4 + 8) = (BugCheckParameter2[5] & 0x10 | 8u) >> 3;
        *(_QWORD *)(v4 + 12) = v20;
        if ( (BugCheckParameter2[4] & 2) == 0 )
        {
          v14->Flags |= 0x20u;
        }
        v14->u.Port.Alignment = 1;
      }
      else if ( BugCheckParameter2[3] == 2 )
      {
        v14->Type = 6;
        v14->u.Port.Length = Length;
        v14->u.Port.Alignment = *((_DWORD *)BugCheckParameter2 + 4);
        v14->u.Port.MinimumAddress.LowPart = *((_DWORD *)BugCheckParameter2 + 6);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(MaximumAddress) = BugCheckParameter2[3];
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x1Cu,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
          MaximumAddress);
      }
    }
    else
    {
      result = RtlIoEncodeMemIoResource(v14, 3u, v15, Alignment, v17, v26);
      if ( result < 0 )
      {
        return result;
      }
      if ( (BugCheckParameter2[5] & 0x20) != 0 )
      {
        *(_DWORD *)(v4 + 8) = 1;
      }
      else
      {
        *(_DWORD *)(v4 + 8) = v14->Type;
      }
      *(_QWORD *)(v4 + 12) = v20;
      Flags = v14->Flags;
      if ( (BugCheckParameter2[48] & 0xC) != 0 )
      {
        Flags |= 0x20u;
        v14->Flags = Flags;
      }
      if ( (BugCheckParameter2[48] & 2) != 0 )
      {
        Flags |= 8u;
        v14->Flags = Flags;
      }
      if ( (BugCheckParameter2[48] & 6) != 0 )
      {
        Flags |= 4u;
        v14->Flags = Flags;
      }
      if ( (BugCheckParameter2[5] & 1) == 0 )
      {
        Flags |= 1u;
      }
      v14->Flags = Flags;
    }
    v23 = PnpiBiosAddressHandleGlobalFlags((__int64)BugCheckParameter2, v30, v31, v14);
    v24 = 0;
    if ( v23 < 0 )
    {
      return v23;
    }
    return v24;
  }
  return result;
}
