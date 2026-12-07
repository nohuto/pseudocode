/*
 * XREFs of PnpCmResourcesToBiosResources
 * Callers:
 *     ACPIInitStartDevice
 * Callees:
 *     PnpiCmResourceToBiosAddress
 *     PnpiCmResourceToBiosAddressDouble
 *     PnpiCmResourceToBiosAddressQuad
 *     PnpiCmResourceToBiosExtendedIrq
 *     PnpiCmResourceToBiosIrq
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_LL
 */

__int64 __fastcall PnpCmResourcesToBiosResources(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned int a4)
{
  unsigned __int8 v4; // bp
  __int64 v5; // r14
  __int64 v8; // r10
  signed int v9; // ebx
  unsigned __int64 v10; // rdi
  unsigned __int8 *v11; // r13
  char v12; // r9
  unsigned __int16 v13; // r12
  USHORT v14; // r9
  unsigned int v15; // edx
  __int64 v16; // rcx
  int v17; // eax
  char v18; // al
  unsigned int v19; // edx
  unsigned int v20; // edx
  __int16 v21; // ax
  unsigned int k; // ecx
  __int64 v23; // rdx
  char v24; // al
  char v25; // cl
  __int16 v26; // ax
  char v27; // cl
  signed int v28; // eax
  unsigned int v29; // ecx
  int v30; // eax
  char v31; // dl
  unsigned int j; // ecx
  bool v33; // cf
  char v34; // al
  char v35; // r8
  unsigned int i; // ecx
  char v37; // al
  unsigned int v38; // ecx
  unsigned int v40; // r9d
  __int64 v41; // r8
  __int64 v42; // [rsp+28h] [rbp-60h]
  __int64 v43; // [rsp+30h] [rbp-58h]

  v4 = *a3;
  v5 = a4;
  v8 = a1;
  v9 = 0;
  v10 = (unsigned __int64)a3;
  v11 = &a3[a4];
  while ( 1 )
  {
    v12 = 1;
    if ( (v4 & 0x80u) == 0 )
    {
      v13 = (v4 & 7) + 1;
      v4 &= 0x78u;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_9;
      }
      v14 = 10;
      goto LABEL_8;
    }
    if ( v10 >= (unsigned __int64)(v11 - 2) )
    {
      goto LABEL_124;
    }
    v13 = *(_WORD *)(v10 + 1) + 3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 11;
LABEL_8:
      LODWORD(v43) = v13;
      LODWORD(v42) = v4;
      WPP_RECORDER_SF_LL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        v14,
        (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids,
        v42,
        v43);
      v8 = a1;
      v12 = 1;
    }
LABEL_9:
    if ( v4 == 120 )
    {
      break;
    }
    if ( v4 > 0x85u )
    {
      switch ( v4 )
      {
        case 0x86u:
          if ( (unsigned __int64)&a3[v5 - v10] < 0xC )
          {
            return (unsigned int)-1072431089;
          }
          *(_BYTE *)(v10 + 3) = 0;
          v38 = 0;
          *(_QWORD *)(v10 + 4) = 0LL;
          while ( v38 < *(_DWORD *)(a2 + 16) )
          {
            v23 = 5LL * v38;
            if ( *(_BYTE *)(a2 + 20LL * v38 + 20) == 3 )
            {
              *(_DWORD *)(v10 + 4) = *(_DWORD *)(a2 + 20LL * v38 + 24);
              v30 = *(_DWORD *)(a2 + 20LL * v38 + 32) >> 8;
LABEL_113:
              *(_DWORD *)(v10 + 8) = v30;
              *(_BYTE *)(v10 + 3) = !(*(_BYTE *)(a2 + 4 * v23 + 22) & 1);
LABEL_114:
              *(_BYTE *)(a2 + 4 * v23 + 20) = 0;
              goto LABEL_115;
            }
            ++v38;
          }
          goto LABEL_115;
        case 0x87u:
          if ( (unsigned __int64)&a3[v5 - v10] < 0x1A )
          {
            return (unsigned int)-1072431089;
          }
          v28 = PnpiCmResourceToBiosAddressDouble(v10, a2);
          goto LABEL_104;
        case 0x88u:
          if ( (unsigned __int64)&a3[v5 - v10] < 0x10 )
          {
            return (unsigned int)-1072431089;
          }
          v28 = PnpiCmResourceToBiosAddress(v10, a2);
          goto LABEL_104;
        case 0x89u:
          if ( (unsigned __int64)&a3[v5 - v10] < 9 )
          {
            return (unsigned int)-1072431089;
          }
          v28 = PnpiCmResourceToBiosExtendedIrq(v8, v10, a2);
          goto LABEL_104;
        case 0x8Au:
          if ( (unsigned __int64)&a3[v5 - v10] < 0x2E )
          {
            return (unsigned int)-1072431089;
          }
          v28 = PnpiCmResourceToBiosAddressQuad(v10, a2);
          goto LABEL_104;
        case 0x8Cu:
          if ( (unsigned __int64)&a3[v5 - v10] < 0x17 )
          {
            return (unsigned int)-1072431089;
          }
          v34 = *(_BYTE *)(v10 + 4);
          v35 = 0;
          if ( v34 == 1 )
          {
            v12 = 0;
LABEL_86:
            for ( i = 0; i < *(_DWORD *)(a2 + 16); ++i )
            {
              v37 = *(_BYTE *)(a2 + 20LL * i + 20);
              if ( v12 )
              {
                if ( v37 == 2 && (*(_BYTE *)(a2 + 20LL * i + 22) & 0x10) != 0 )
                {
LABEL_91:
                  *(_BYTE *)(a2 + 20LL * i + 20) = 0;
                  v35 = 1;
                  break;
                }
              }
              else if ( v37 == -124 )
              {
                goto LABEL_91;
              }
            }
          }
          else if ( !v34 )
          {
            goto LABEL_86;
          }
          v33 = v35 != 0;
LABEL_93:
          v9 = v33 ? 0 : 0xC0000001;
          goto LABEL_105;
        case 0x8Du:
          return (unsigned int)((unsigned __int64)&a3[v5 - v10] < 0x12 ? -1072431089 : -1073741822);
        case 0x8Eu:
          if ( (unsigned __int64)&a3[v5 - v10] < 0xC )
          {
            return (unsigned int)-1072431089;
          }
          v31 = 0;
          for ( j = 0; j < *(_DWORD *)(a2 + 16); ++j )
          {
            if ( *(_BYTE *)(a2 + 20LL * j + 20) == 0x84 )
            {
              v31 = 1;
              *(_BYTE *)(a2 + 20LL * j + 20) = 0;
              break;
            }
          }
          v33 = v31 != 0;
          goto LABEL_93;
      }
      goto LABEL_73;
    }
    switch ( v4 )
    {
      case 0x85:
        if ( (unsigned __int64)&a3[v5 - v10] < 0x14 )
        {
          return (unsigned int)-1072431089;
        }
        *(_BYTE *)(v10 + 3) = 0;
        v29 = 0;
        *(_QWORD *)(v10 + 4) = 0LL;
        *(_QWORD *)(v10 + 12) = 0LL;
        while ( v29 < *(_DWORD *)(a2 + 16) )
        {
          v23 = 5LL * v29;
          if ( *(_BYTE *)(a2 + 20LL * v29 + 20) == 3 )
          {
            *(_DWORD *)(v10 + 16) = *(_DWORD *)(a2 + 20LL * v29 + 32);
            v30 = *(_DWORD *)(a2 + 20LL * v29 + 24);
            *(_DWORD *)(v10 + 4) = v30;
            goto LABEL_113;
          }
          ++v29;
        }
        goto LABEL_115;
      case 0x20u:
        if ( (unsigned __int64)&a3[v5 - v10] < 4 )
        {
          return (unsigned int)-1072431089;
        }
        v28 = PnpiCmResourceToBiosIrq(v10, a2);
LABEL_104:
        v9 = v28;
        goto LABEL_105;
      case 0x28u:
        if ( (unsigned __int64)&a3[v5 - v10] < 3 )
        {
          return (unsigned int)-1072431089;
        }
        *(_BYTE *)(v10 + 1) = 0;
        for ( k = 0; k < *(_DWORD *)(a2 + 16); ++k )
        {
          v23 = 5LL * k;
          if ( *(_BYTE *)(a2 + 20LL * k + 20) == 4 )
          {
            v24 = 1 << *(_DWORD *)(a2 + 20LL * k + 24);
            v25 = 0;
            *(_BYTE *)(v10 + 1) = v24;
            *(_BYTE *)(v10 + 2) = 0;
            if ( (*(_BYTE *)(a2 + 4 * v23 + 22) & 8) != 0 )
            {
              *(_BYTE *)(v10 + 2) = 4;
              v25 = 4;
            }
            v26 = *(_WORD *)(a2 + 4 * v23 + 22);
            if ( (v26 & 0x10) != 0 )
            {
              v27 = v25 | 0x20;
            }
            else if ( (v26 & 0x20) != 0 )
            {
              v27 = v25 | 0x40;
            }
            else
            {
              if ( (v26 & 0x40) == 0 )
              {
                goto LABEL_114;
              }
              v27 = v25 | 0x60;
            }
            *(_BYTE *)(v10 + 2) = v27;
            goto LABEL_114;
          }
        }
        goto LABEL_115;
    }
    if ( v4 != 48 && v4 != 56 )
    {
      if ( v4 == 64 )
      {
        if ( (unsigned __int64)&a3[v5 - v10] < 8 )
        {
          return (unsigned int)-1072431089;
        }
        *(_BYTE *)(v10 + 1) = 0;
        v20 = 0;
        *(_DWORD *)(v10 + 2) = 0;
        *(_WORD *)(v10 + 6) = 0;
        while ( v20 < *(_DWORD *)(a2 + 16) )
        {
          v16 = 5LL * v20;
          if ( *(_BYTE *)(a2 + 20LL * v20 + 20) == 1 )
          {
            v21 = *(_WORD *)(a2 + 20LL * v20 + 24);
            *(_WORD *)(v10 + 2) = v21;
            *(_WORD *)(v10 + 4) = v21;
            *(_BYTE *)(v10 + 6) = 1;
            *(_BYTE *)(v10 + 7) = *(_BYTE *)(a2 + 20LL * v20 + 32);
            if ( (*(_BYTE *)(a2 + 20LL * v20 + 22) & 0x10) != 0 )
            {
              *(_BYTE *)(v10 + 1) = 1;
            }
LABEL_28:
            *(_BYTE *)(a2 + 4 * v16 + 20) = 0;
            goto LABEL_115;
          }
          ++v20;
        }
        goto LABEL_115;
      }
      if ( v4 == 72 )
      {
        if ( (unsigned __int64)&a3[v5 - v10] < 4 )
        {
          return (unsigned int)-1072431089;
        }
        *(_BYTE *)(v10 + 3) = 0;
        v19 = 0;
        *(_WORD *)(v10 + 1) = 0;
        while ( v19 < *(_DWORD *)(a2 + 16) )
        {
          v16 = 5LL * v19;
          if ( *(_BYTE *)(a2 + 20LL * v19 + 20) == 1 && (*(_BYTE *)(a2 + 20LL * v19 + 22) & 4) != 0 )
          {
            *(_WORD *)(v10 + 1) = *(_WORD *)(a2 + 20LL * v19 + 24);
            v18 = *(_BYTE *)(a2 + 20LL * v19 + 32);
LABEL_27:
            *(_BYTE *)(v10 + 3) = v18;
            goto LABEL_28;
          }
          ++v19;
        }
        goto LABEL_115;
      }
      if ( v4 != 112 )
      {
        if ( v4 == 129 )
        {
          if ( (unsigned __int64)&a3[v5 - v10] < 0xC )
          {
            return (unsigned int)-1072431089;
          }
          *(_BYTE *)(v10 + 3) = 0;
          v15 = 0;
          *(_QWORD *)(v10 + 4) = 0LL;
          while ( v15 < *(_DWORD *)(a2 + 16) )
          {
            v16 = 5LL * v15;
            if ( *(_BYTE *)(a2 + 20LL * v15 + 20) == 3 && (*(_BYTE *)(a2 + 20LL * v15 + 22) & 0x10) != 0 )
            {
              v17 = *(_DWORD *)(a2 + 20LL * v15 + 24) >> 8;
              *(_WORD *)(v10 + 6) = v17;
              *(_WORD *)(v10 + 4) = v17;
              *(_WORD *)(v10 + 10) = *(_DWORD *)(a2 + 20LL * v15 + 32) >> 8;
              v18 = !(*(_BYTE *)(a2 + 20LL * v15 + 22) & 1);
              goto LABEL_27;
            }
            ++v15;
          }
LABEL_115:
          v9 = 0;
          goto LABEL_116;
        }
LABEL_73:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v42) = v4;
          WPP_RECORDER_SF_L(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0xDu,
            (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids,
            v42);
        }
      }
    }
LABEL_105:
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
LABEL_116:
    v10 += v13;
    if ( v10 >= (unsigned __int64)v11 )
    {
      goto LABEL_124;
    }
    v4 = *(_BYTE *)v10;
    v8 = a1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xCu,
      (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids);
  }
LABEL_124:
  v40 = *(_DWORD *)(a2 + 16);
  v41 = 0LL;
  if ( v40 )
  {
    while ( *(_BYTE *)(a2 + 20 * v41 + 20) )
    {
      v41 = (unsigned int)(v41 + 1);
      if ( (unsigned int)v41 >= v40 )
      {
        goto LABEL_127;
      }
    }
    return 0LL;
  }
  else
  {
LABEL_127:
    if ( (_DWORD)v41 != v40 )
    {
      return 0LL;
    }
    return 3221225473LL;
  }
}
