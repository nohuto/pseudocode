/*
 * XREFs of FsLibGetBadAddressRanges
 * Callers:
 *     NtfsQueryBadRanges
 * Callees:
 *     FsLibIssueDeviceIoControl
 */

__int64 __fastcall FsLibGetBadAddressRanges(
        _DEVICE_OBJECT *a1,
        __int64 a2,
        __int64 SystemBuffer_high,
        unsigned int a4,
        _IRP *a5,
        int a6,
        __int64 a7,
        unsigned int a8)
{
  unsigned int v8; // r11d
  __int64 v9; // r13
  __int64 Flink_low; // rdx
  unsigned int v11; // edi
  __int64 v12; // rbx
  _IRP *Src; // rsi
  __int64 v14; // r15
  unsigned int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // r12
  unsigned int i; // r14d
  int MdlAddress_high; // eax
  bool v20; // zf
  char *v21; // rcx
  unsigned int v22; // r10d
  unsigned int v23; // r11d
  __int64 v24; // r12
  unsigned __int64 v25; // r13
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rcx
  int v30; // [rsp+20h] [rbp-D8h]
  size_t Size; // [rsp+30h] [rbp-C8h]
  char *v32; // [rsp+78h] [rbp-80h]
  __int64 v33; // [rsp+98h] [rbp-60h]
  unsigned int v34; // [rsp+A8h] [rbp-50h]
  __int64 v36; // [rsp+108h] [rbp+10h] BYREF
  __int64 v37; // [rsp+110h] [rbp+18h]
  unsigned int v38; // [rsp+118h] [rbp+20h]

  v38 = a4;
  v37 = SystemBuffer_high;
  v8 = a4;
  v9 = SystemBuffer_high;
  v36 = 0LL;
  Flink_low = ((a8 - 16) * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL) >> 64;
  v34 = (a8 - 16) / 0x18;
  if ( !a4 || a8 < 0x10 )
  {
    return 3221225485LL;
  }
  v11 = 0;
  v12 = 0LL;
  Src = a5;
  v14 = a7;
  while ( 1 )
  {
    v15 = 0;
    *(_DWORD *)&Src->Type = 28;
    *(_DWORD *)(&Src->Size + 1) = -2147483624;
    LODWORD(Src->MdlAddress) = 0;
    HIDWORD(Src->MdlAddress) = 0;
    Src->Flags = 0;
    *(&Src->Flags + 1) = 32;
    v16 = 0LL;
    v17 = v12;
    for ( i = v11; i < v8 && (unsigned int)v16 < 0x3E; ++i )
    {
      Flink_low = 3LL * i;
      (&Src->ThreadListEntry.Flink)[2 * v16] = (_LIST_ENTRY *)(v17 + *(_QWORD *)(v9 + 24LL * i + 8));
      SystemBuffer_high = 2LL * (unsigned int)v16;
      (&Src->ThreadListEntry.Blink)[2 * (unsigned int)v16] = (_LIST_ENTRY *)(*(_QWORD *)(v9 + 24LL * i + 16) - v17);
      v16 = (unsigned int)(v16 + 1);
      v17 = 0LL;
    }
    if ( !(_DWORD)v16 )
    {
      goto LABEL_46;
    }
    Src->AssociatedIrp.IrpCount = 16 * v16;
    LODWORD(Size) = 1024;
    v15 = FsLibIssueDeviceIoControl(
            a1,
            Flink_low,
            SystemBuffer_high,
            0LL,
            v30,
            Src,
            Size,
            Src,
            0x400u,
            (ULONG_PTR *)&v36);
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147483643 )
    {
      return v15;
    }
    if ( (unsigned __int64)v36 < 0x24 )
    {
      break;
    }
    Flink_low = LODWORD(Src->ThreadListEntry.Flink);
    SystemBuffer_high = HIDWORD(Src->AssociatedIrp.SystemBuffer);
    if ( v36 < (unsigned __int64)(unsigned int)(SystemBuffer_high + Flink_low) || (unsigned int)Flink_low < 0x10 )
    {
      break;
    }
    MdlAddress_high = HIDWORD(Src->MdlAddress);
    if ( MdlAddress_high >= 0 )
    {
      v20 = MdlAddress_high == -2147483643;
    }
    else
    {
      v20 = MdlAddress_high == -2147483643;
      if ( MdlAddress_high != -2147483643 )
      {
        return HIDWORD(Src->MdlAddress);
      }
    }
    if ( v20 )
    {
      v15 = -2147483643;
    }
    v21 = (char *)Src + SystemBuffer_high;
    v32 = (char *)Src + SystemBuffer_high;
    if ( (*(_DWORD *)((_BYTE *)&Src->Size + SystemBuffer_high + 2) & 1) != 0 )
    {
      v11 = i;
      v12 = v17;
    }
    else
    {
      v22 = *(_DWORD *)(v14 + 4);
      v23 = 0;
      v24 = 0LL;
      while ( 2 )
      {
        if ( v11 < i )
        {
          v25 = *(_QWORD *)(v9 + 24LL * v11 + 16) - v12;
          while ( 1 )
          {
            v26 = v23 == *((_DWORD *)v21 + 3);
            if ( v23 >= *((_DWORD *)v21 + 3) )
            {
              break;
            }
            Flink_low = 2LL * v23;
            SystemBuffer_high = v25;
            if ( *(_QWORD *)&v21[16 * v23 + 16] - v24 < v25 )
            {
              SystemBuffer_high = *(_QWORD *)&v21[16 * v23 + 16] - v24;
            }
            if ( SystemBuffer_high && (*(_DWORD *)&v21[16 * v23 + 24] & 1) != 0 )
            {
              v27 = v22 - 1;
              if ( v22
                && (v33 = *(_QWORD *)(v14 + 24 * v27 + 32),
                    Flink_low = v33 + *(_QWORD *)(v14 + 24 * v27 + 24),
                    Flink_low == v12 + *(_QWORD *)(v37 + 24LL * v11)) )
              {
                *(_QWORD *)(v14 + 24 * v27 + 32) = SystemBuffer_high + v33;
              }
              else
              {
                Flink_low = *(_QWORD *)(v37 + 24LL * v11);
                if ( v22 >= v34 )
                {
                  *(_QWORD *)(v14 + 8) = Flink_low + v12;
                  *(_DWORD *)(v14 + 4) = v34;
                  return (unsigned int)-2147483643;
                }
                v28 = 3LL * v22;
                *(_QWORD *)(v14 + 8 * v28 + 24) = Flink_low + v12;
                *(_QWORD *)(v14 + 8 * v28 + 32) = SystemBuffer_high;
                *(_DWORD *)(v14 + 8 * v28 + 16) = 0;
                ++v22;
              }
              v21 = v32;
            }
            v12 += SystemBuffer_high;
            v25 -= SystemBuffer_high;
            if ( !v25 )
            {
              v24 += SystemBuffer_high;
              v12 = 0LL;
              v26 = v23 == *((_DWORD *)v21 + 3);
              break;
            }
            v24 = 0LL;
            ++v23;
          }
          if ( !v26 )
          {
            ++v11;
            v9 = v37;
            continue;
          }
          v9 = v37;
        }
        break;
      }
      *(_DWORD *)(v14 + 4) = v22;
    }
    v8 = v38;
LABEL_46:
    if ( v15 != -2147483643 && i >= v8 )
    {
      return v15;
    }
  }
  return (unsigned int)-1073741822;
}
