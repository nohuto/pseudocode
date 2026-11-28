/*
 * XREFs of UQoSpValidateFilterConditions @ 0x140171364
 * Callers:
 *     UQoSpParseDescriptor @ 0x140170FF8 (UQoSpParseDescriptor.c)
 * Callees:
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall UQoSpValidateFilterConditions(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned __int64 v4; // r12
  char v6; // r15
  unsigned __int64 v7; // r8
  char v9; // bp
  unsigned __int16 *v10; // rdi
  unsigned int v11; // eax
  __int16 v12; // r8
  unsigned int v13; // edx
  __int64 v14; // r9
  unsigned int v15; // eax
  PDEVICE_OBJECT v16; // rcx
  unsigned __int16 v17; // dx
  ULONG v18; // esi
  PDEVICE_OBJECT v19; // rcx
  unsigned __int16 v20; // dx
  _WORD *i; // rcx
  PDEVICE_OBJECT v22; // rcx
  bool v23; // zf
  int v24; // ecx
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // r8
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // dx
  __int64 v29; // rax
  PDEVICE_OBJECT v30; // rcx
  int v31; // r9d
  unsigned __int16 v32; // dx

  v4 = a2;
  v6 = 0;
  memset(a3, 0, 0x48uLL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 )
    return 0LL;
  v9 = 1;
  do
  {
    v10 = (unsigned __int16 *)(v7 + a1);
    if ( v7 < 0x50 )
      return 3221225485LL;
    if ( v7 >= v4 )
      return 3221225485LL;
    v11 = v4 - v7;
    v12 = 16;
    if ( v11 < 0x10 )
      return 3221225485LL;
    v13 = v10[1];
    if ( v11 < v13 )
      return 3221225485LL;
    LODWORD(v14) = *v10;
    switch ( *v10 )
    {
      case 0u:
        v6 = 1;
        break;
      case 0x3E8u:
        if ( (unsigned __int16)v13 < 0x48u )
          return 3221225485LL;
        LODWORD(v14) = *((_DWORD *)v10 + 4);
        *a3 = (__int64)v10;
        if ( (unsigned int)v14 > 3 )
        {
          v22 = WPP_GLOBAL_Control;
          v23 = WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
          goto LABEL_131;
        }
        LODWORD(v14) = v10[10];
        if ( (unsigned __int16)v14 > 0x17u || (v24 = 8388613, !_bittest(&v24, v14)) )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v28 = 17;
            goto LABEL_135;
          }
          return 3221225485LL;
        }
        v25 = __ROR2__(v10[22], 8);
        v26 = __ROR2__(v10[23], 8);
        if ( v25 > v26 )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v31 = v25;
          v32 = 18;
LABEL_117:
          WPP_SF_Dd(*((_QWORD *)v30 + 3), v32, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v31, v26);
          return 3221225485LL;
        }
        if ( (!v25 || !v26) && v25 != v26 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v17 = 19;
LABEL_161:
          WPP_SF_(*((_QWORD *)v16 + 3), v17, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
          return 3221225485LL;
        }
        v27 = __ROR2__(v10[34], 8);
        v26 = __ROR2__(v10[35], 8);
        if ( v27 > v26 )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v31 = v27;
          v32 = 20;
          goto LABEL_117;
        }
        if ( (!v27 || !v26) && v27 != v26 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v17 = 21;
          goto LABEL_161;
        }
        v28 = 23;
        if ( (_WORD)v14 == 23 )
        {
          LODWORD(v14) = *((_DWORD *)v10 + 10);
          if ( (unsigned int)(v14 - 129) <= 0xFFFFFF7D )
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v28 = 22;
              goto LABEL_135;
            }
            return 3221225485LL;
          }
          LODWORD(v14) = *((_DWORD *)v10 + 16);
          if ( (unsigned int)(v14 - 129) <= 0xFFFFFF7D )
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            goto LABEL_135;
          }
        }
        break;
      case 0x3E9u:
        v12 = 24;
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        a3[1] = (__int64)v10;
        if ( v10[10] )
        {
          LODWORD(v14) = *((_DWORD *)v10 + 4);
          if ( (unsigned int)v14 > 3 )
          {
            v22 = WPP_GLOBAL_Control;
            v23 = WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
LABEL_131:
            if ( v23 || *((_BYTE *)v22 + 41) < 2u || (*((_DWORD *)v22 + 11) & 0x40000) == 0 )
              return 3221225485LL;
            v28 = v12;
LABEL_135:
            WPP_SF_d(*((_QWORD *)v22 + 3), v28, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v14);
            return 3221225485LL;
          }
        }
        else
        {
          a3[1] = 0LL;
        }
        break;
      case 0x3EAu:
        if ( (unsigned __int16)v13 < 0x10u )
          return 3221225485LL;
        v14 = v13 - 16;
        if ( (((_BYTE)v13 - 16) & 1) != 0 || (unsigned int)v14 > 0xFFFF )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v28 = 25;
            goto LABEL_135;
          }
          return 3221225485LL;
        }
        if ( (unsigned int)v14 > 2 )
        {
          a3[2] = (__int64)v10;
          if ( v10[((unsigned __int64)(unsigned int)v14 >> 1) + 7] )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v17 = 27;
          }
          else
          {
            for ( i = v10 + 8; ; ++i )
            {
              if ( i >= (unsigned __int16 *)((char *)v10 + v14 + 16) )
              {
                *((_WORD *)a3 + 12) = v13 - 18;
                goto LABEL_77;
              }
              if ( (unsigned __int16)(*i - 65) <= 0x19u )
                break;
            }
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v17 = 28;
          }
          goto LABEL_161;
        }
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v20 = 26;
          goto LABEL_45;
        }
        break;
      case 0x3EBu:
        if ( (unsigned __int16)v13 < 0x10u )
          return 3221225485LL;
        v18 = v13 - 16;
        if ( v13 == 16 )
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v20 = 29;
LABEL_45:
            WPP_SF_(*((_QWORD *)v19 + 3), v20, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
          }
        }
        else
        {
          a3[4] = (__int64)v10;
          if ( v18 < 8 || v18 < RtlLengthSid(v10 + 8) )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v17 = 30;
            goto LABEL_161;
          }
          *((_DWORD *)a3 + 10) = RtlLengthSid((PSID)(a3[4] + 16));
        }
        break;
      case 0x3ECu:
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        v15 = *((_DWORD *)v10 + 4);
        a3[6] = (__int64)v10;
        if ( v15 )
        {
          if ( v15 > 7 )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v17 = 31;
            goto LABEL_161;
          }
        }
        else
        {
          a3[6] = 0LL;
        }
        break;
      case 0x3EDu:
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        a3[7] = (__int64)v10;
        break;
      case 0x3EFu:
        if ( (unsigned __int16)v13 < 0x20u )
          return 3221225485LL;
        a3[8] = (__int64)v10;
        break;
      default:
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v28 = 32;
          goto LABEL_135;
        }
        return 3221225485LL;
    }
LABEL_77:
    v7 = *((_QWORD *)v10 + 1);
  }
  while ( v7 && !v6 );
  v29 = *a3;
  if ( a3[1] )
  {
    if ( v29 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v17 = 33;
      goto LABEL_161;
    }
  }
  else if ( !v29 && !a3[2] && !a3[4] )
  {
    v9 = 0;
  }
  if ( a3[6] )
  {
    if ( v9 || a3[7] || a3[8] )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v17 = 34;
      goto LABEL_161;
    }
  }
  else if ( a3[7] )
  {
    if ( v9 || a3[8] )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v17 = 35;
      goto LABEL_161;
    }
  }
  else if ( a3[8] && v9 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v17 = 36;
    goto LABEL_161;
  }
  return 0LL;
}
