/*
 * XREFs of EQoSpRegistryQueryRoutineV2 @ 0x14025BE10
 * Callers:
 *     <none>
 * Callees:
 *     EQoSV4PrefixLengthToMask @ 0x14016C944 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x14016C9BC (EQoSV6DoMask.c)
 *     WPP_SF_DDSl @ 0x1401739BC (WPP_SF_DDSl.c)
 *     WPP_SF_DSSl @ 0x140173A7C (WPP_SF_DSSl.c)
 *     WPP_SF_SDSl @ 0x140173B68 (WPP_SF_SDSl.c)
 *     WPP_SF_SSl @ 0x140173C44 (WPP_SF_SSl.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     EQoSpPolicyParseAppName @ 0x140259D64 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseIP @ 0x14025A2D0 (EQoSpPolicyParseIP.c)
 */

__int64 __fastcall EQoSpRegistryQueryRoutineV2(
        const wchar_t *a1,
        unsigned int a2,
        unsigned int *a3,
        ULONG a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rax
  __int64 v9; // r8
  int v10; // r9d
  unsigned int v11; // r9d
  _DWORD *v12; // rdx
  __int64 result; // rax
  int v14; // ecx
  unsigned int v15; // esi
  __int64 v16; // rbx
  void *Pool2; // rax
  __int64 v18; // r8
  PDEVICE_OBJECT v19; // rcx
  unsigned __int16 v20; // dx
  int v21; // eax
  int v22; // eax
  PDEVICE_OBJECT v23; // rcx
  int v24; // edx
  char v25; // zf
  __int64 v26; // rbx
  __int64 v27; // rbx
  __int16 v28; // cx
  int v29; // eax
  int v30; // r9d
  __int128 v31; // [rsp+40h] [rbp-48h] BYREF

  v7 = 0LL;
  v9 = a2;
  *(_QWORD *)&v31 = 0LL;
  v10 = *(_DWORD *)(a6 + 12);
  if ( a2 != v10 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_DDSl(*((_QWORD *)WPP_GLOBAL_Control + 3), 2LL, a2, v10, a2, *(_QWORD *)(a5 + 24), *(_DWORD *)(a5 + 16));
    }
    return 3221225485LL;
  }
  if ( a2 == 4 )
  {
    if ( a4 == 4 )
    {
      v11 = *a3;
      LODWORD(v31) = *a3;
      v7 = v31;
      goto LABEL_13;
    }
    goto LABEL_120;
  }
  if ( a2 == 11 )
  {
    if ( a4 == 8 )
    {
      v7 = *(_QWORD *)a3;
      *(_QWORD *)&v31 = *(_QWORD *)a3;
      goto LABEL_10;
    }
LABEL_120:
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_125;
    }
    v20 = 79;
    goto LABEL_124;
  }
LABEL_10:
  v11 = v31;
LABEL_13:
  v12 = *(_DWORD **)(a6 + 16);
  if ( v12 )
  {
    if ( (*v12 & 1) != 0 && (_DWORD)v9 == 4 )
    {
      v9 = *a3;
      if ( (unsigned int)v9 < v12[1] || (unsigned int)v9 > v12[2] )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_DSSl(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x4Du,
            v9,
            v9,
            a1,
            *(const wchar_t **)(a5 + 24),
            *(_DWORD *)(a5 + 16));
        }
        return 3221225485LL;
      }
    }
  }
  v14 = *(_DWORD *)(a6 + 8);
  v15 = 0;
  switch ( v14 )
  {
    case 0x2000:
      if ( (v11 & 7) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_SSl(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            80,
            v9,
            *(_QWORD *)a6,
            *(_QWORD *)(a5 + 24),
            *(_DWORD *)(a5 + 16));
        }
        v11 = -1;
      }
      *(_DWORD *)(a5 + 188) = v11;
      goto LABEL_119;
    case 0x400000:
      *(_DWORD *)(a5 + 184) = v11;
LABEL_119:
      *(_DWORD *)a5 |= *(_DWORD *)(a6 + 8);
      goto LABEL_126;
    case 0x200:
      *(_BYTE *)(a5 + 36) = v31;
      goto LABEL_119;
    case 0x4000000:
      if ( a4 >= 8 && a4 >= RtlLengthSid(a3) )
      {
        v16 = RtlLengthSid(a3);
        Pool2 = (void *)ExAllocatePool2(64LL, v16, 2018726213LL);
        *(_QWORD *)(a5 + 176) = Pool2;
        if ( !Pool2 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_SDSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x52u,
              v18,
              *(const wchar_t **)a6,
              v16,
              *(_QWORD *)(a5 + 24),
              *(_DWORD *)(a5 + 16));
          }
          v15 = -1073741801;
          goto LABEL_126;
        }
        RtlCopySid(v16, Pool2, a3);
        goto LABEL_119;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v20 = 81;
LABEL_124:
        WPP_SF_SDSl(
          *((_QWORD *)v19 + 3),
          v20,
          v9,
          *(const wchar_t **)a6,
          a4,
          *(_QWORD *)(a5 + 24),
          *(_DWORD *)(a5 + 16));
      }
LABEL_125:
      v15 = -1073741811;
      goto LABEL_126;
    case 4:
      v21 = EQoSpPolicyParseAppName(0, a5, (WCHAR *)a3, a4);
      goto LABEL_112;
    case 0x2000000:
      *(_BYTE *)(a5 + 196) = v31;
      goto LABEL_119;
    case 0x400:
      *(_QWORD *)(a5 + 40) = v7;
      goto LABEL_119;
    case 0x10000:
      *(_QWORD *)(a5 + 48) = v7;
      goto LABEL_119;
    case 0x20000:
      *(_QWORD *)(a5 + 56) = v7;
      goto LABEL_119;
    case 0x800000:
      *(_DWORD *)(a5 + 200) = (unsigned __int8)v31;
      goto LABEL_119;
  }
  if ( *(_DWORD *)(a5 + 192) || *(_WORD *)(a5 + 170) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_119;
    }
    v24 = 83;
LABEL_118:
    WPP_SF_SSl(*((_QWORD *)v23 + 3), v24, v9, *(_QWORD *)a6, *(_QWORD *)(a5 + 24), *(_DWORD *)(a5 + 16));
    goto LABEL_119;
  }
  switch ( v14 )
  {
    case 0x1000000:
      *(_DWORD *)(a5 + 192) = v11;
      goto LABEL_119;
    case 0x8000:
      *(_WORD *)(a5 + 170) = v31;
      goto LABEL_119;
    case 2:
      if ( v11 == 1 )
      {
        *(_DWORD *)(a5 + 128) = 6;
      }
      else
      {
        v22 = 256;
        if ( v11 == 2 )
          v22 = 17;
        *(_DWORD *)(a5 + 128) = v22;
      }
      goto LABEL_119;
  }
  if ( *(_WORD *)(a5 + 168) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_119;
    }
    v24 = 84;
    goto LABEL_118;
  }
  switch ( v14 )
  {
    case 0x4000:
      *(_WORD *)(a5 + 168) = v31;
      goto LABEL_119;
    case 0x40000:
      *(_WORD *)(a5 + 132) = v31;
      goto LABEL_119;
    case 0x80000:
      *(_WORD *)(a5 + 134) = v31;
      goto LABEL_119;
    case 0x100000:
      *(_WORD *)(a5 + 136) = v31;
      goto LABEL_119;
    case 0x200000:
      *(_WORD *)(a5 + 138) = v31;
      goto LABEL_119;
  }
  v25 = v14 == 16;
  if ( v14 != 16 )
  {
    if ( v14 != 128 )
    {
      if ( v14 != 32 && v14 != 256 )
        goto LABEL_119;
      v26 = 140LL;
      if ( v14 != 32 )
        v26 = 64LL;
      v27 = a5 + v26;
      v28 = *(_WORD *)v27;
      if ( !*(_WORD *)v27 || (*(_DWORD *)(v27 + 4) & 1) != 0 )
        goto LABEL_119;
      if ( v11 && (v28 != 2 || v11 <= 0x20) && (v28 != 23 || v11 <= 0x80) )
      {
        if ( v28 == 2 )
        {
          v29 = EQoSV4PrefixLengthToMask(v11);
          *(_DWORD *)(v27 + 12) = v29;
          if ( v30 != 32 )
            *(_DWORD *)(v27 + 8) &= v29;
        }
        else
        {
          *(_DWORD *)(v27 + 24) = v11;
          v31 = 0LL;
          if ( v11 != 128 )
          {
            EQoSV6DoMask(v27 + 8, v11, &v31);
            *(_OWORD *)(v27 + 8) = v31;
          }
        }
        goto LABEL_119;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_DSSl(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x55u,
          128LL,
          v11,
          *(const wchar_t **)a6,
          *(const wchar_t **)(a5 + 24),
          *(_DWORD *)(a5 + 16));
      }
      goto LABEL_125;
    }
    v25 = 0;
  }
  v21 = EQoSpPolicyParseIP(0, a5, (__int64)a3, a4, v25);
LABEL_112:
  v15 = v21;
  if ( v21 >= 0 )
    goto LABEL_119;
LABEL_126:
  *(_DWORD *)(a5 + 4) = v15;
  result = v15;
  *(_QWORD *)(a5 + 8) = a6;
  return result;
}
