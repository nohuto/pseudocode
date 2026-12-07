/*
 * XREFs of ACPIMatchKernelPorts
 * Callers:
 *     ACPIBuildProcessDevicePhaseCrs
 * Callees:
 *     WPP_RECORDER_SF_qqss
 */

char __fastcall ACPIMatchKernelPorts(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v5; // si
  __int64 v6; // rbp
  const char *v7; // rax
  unsigned int v8; // r12d
  void *QuadPart; // rdx
  __int64 v10; // r15
  unsigned __int16 v11; // r14
  unsigned __int64 v12; // rcx
  char v13; // r11
  const char *v14; // r10
  __int64 v15; // r8
  USHORT v16; // r9
  __int64 v17; // r8
  _OWORD v19[6]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  v5 = *(_BYTE *)v2;
  v6 = 0LL;
  memset(v19, 0, 28);
  v20 = 32LL;
  if ( (int)HeadlessDispatch(16LL, 0LL, 0LL, (__int64)v19, (__int64)&v20) >= 0 && LODWORD(v19[0]) == 1 && BYTE8(v19[0]) )
  {
    v6 = *(_QWORD *)&v19[1];
  }
  LOBYTE(v7) = KdComPortInUse;
  if ( !KdComPortInUse && !KdHvComPortInUse && !v6 )
  {
    return (char)v7;
  }
  v8 = 0;
  QuadPart = 0LL;
  v10 = 0LL;
  if ( KdComPortInUse )
  {
    QuadPart = (void *)KdComPortInUse;
  }
  LOBYTE(v7) = KdHvComPortInUse;
  if ( KdHvComPortInUse )
  {
    v10 = KdHvComPortInUse;
  }
  while ( 1 )
  {
    if ( v8 >= *(_DWORD *)(a2 + 24) )
    {
      return (char)v7;
    }
    if ( v5 < 0 )
    {
      v11 = *(_WORD *)(v2 + 1) + 3;
    }
    else
    {
      LOBYTE(v7) = v5 & 7;
      v11 = (v5 & 7) + 1;
      v5 &= 0x78u;
    }
    switch ( v5 )
    {
      case 'x':
        return (char)v7;
      case '@':
        v12 = *(unsigned __int16 *)(v2 + 2);
        break;
      case 'H':
        v12 = *(_WORD *)(v2 + 1) & 0x3FF;
        break;
      default:
        switch ( (unsigned __int8)v5 )
        {
          case 0x87u:
            if ( *(_BYTE *)(v2 + 3) )
            {
              if ( *(_BYTE *)(v2 + 3) != 1 )
              {
                goto LABEL_48;
              }
            }
            else if ( QuadPart )
            {
              QuadPart = (void *)MmGetPhysicalAddress(QuadPart).QuadPart;
            }
            v12 = (unsigned int)(*(_DWORD *)(v2 + 10) + *(_DWORD *)(v2 + 18));
            break;
          case 0x88u:
            if ( *(_BYTE *)(v2 + 3) )
            {
              if ( *(_BYTE *)(v2 + 3) != 1 )
              {
                goto LABEL_48;
              }
            }
            else if ( QuadPart )
            {
              QuadPart = (void *)MmGetPhysicalAddress(QuadPart).QuadPart;
            }
            v12 = *(unsigned __int16 *)(v2 + 8) + (unsigned __int64)*(unsigned __int16 *)(v2 + 12);
            break;
          case 0x8Au:
            if ( *(_BYTE *)(v2 + 3) )
            {
              if ( *(_BYTE *)(v2 + 3) != 1 )
              {
                goto LABEL_48;
              }
            }
            else if ( QuadPart )
            {
              QuadPart = (void *)MmGetPhysicalAddress(QuadPart).QuadPart;
            }
            v12 = *(_QWORD *)(v2 + 14) + *(_QWORD *)(v2 + 30);
            break;
          default:
            goto LABEL_48;
        }
        break;
    }
    if ( &KdComPortInUse && (void *)v12 == QuadPart || &KdHvComPortInUse && v12 == v10 || v6 && v12 == v6 )
    {
      break;
    }
LABEL_48:
    v8 += v11;
    LOBYTE(v7) = v11;
    v2 += v11;
    v5 = *(_BYTE *)v2;
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 8), 0x680003uLL);
  if ( &KdComPortInUse && (void *)v12 == QuadPart || &KdHvComPortInUse && v12 == v10 )
  {
    v13 = 0;
    v7 = byte_140073290;
    v14 = byte_140073290;
    if ( a1 )
    {
      v15 = *(_QWORD *)(a1 + 8);
      v13 = a1;
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(a1 + 608);
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v14 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 13;
LABEL_65:
      LOBYTE(v7) = WPP_RECORDER_SF_qqss(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     6u,
                     v16,
                     (GUID *)&WPP_e31de8e794e03abc169a9744a0587e03_Traceguids,
                     v12,
                     v13,
                     v7,
                     v14);
    }
  }
  else
  {
    v13 = 0;
    v7 = byte_140073290;
    v14 = byte_140073290;
    if ( a1 )
    {
      v17 = *(_QWORD *)(a1 + 8);
      v13 = a1;
      if ( (v17 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(a1 + 608);
        if ( (v17 & 0x400000000000LL) != 0 )
        {
          v14 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 14;
      goto LABEL_65;
    }
  }
  return (char)v7;
}
