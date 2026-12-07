/*
 * XREFs of HvHiveStartMemoryBacked
 * Callers:
 *     CmpCreateHive
 *     CmpGetSystemControlValues
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvIsInPlaceBaseBlockValid
 *     HvpAdjustHiveFreeDisplay
 *     HvpBuildMapForMemoryBackedHive
 *     HvpFillFileName
 *     HvpHeaderCheckSum
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvHiveStartMemoryBacked(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        int a3,
        unsigned int a4,
        _DWORD *a5,
        _QWORD *a6,
        int a7,
        unsigned __int16 *a8,
        int a9,
        _OWORD *a10,
        _OWORD *a11,
        __int64 a12,
        __int64 a13,
        _BYTE *a14,
        _DWORD *a15,
        __int64 a16)
{
  __int64 v18; // r13
  int v19; // eax
  _DWORD *v20; // rsi
  int v21; // ebx
  __int64 v23; // rdx
  int v24; // r14d
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // r10d
  int v29; // r11d
  int v30; // ecx
  int v31; // eax
  int v32; // eax
  unsigned int *v33; // rbx
  __int64 v34; // rdx
  char v35; // r9
  __int64 *v36; // r14
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 *v40; // r15
  _OWORD *v41; // rax
  _OWORD *v42; // rcx
  __int128 v43; // xmm1
  int v44; // eax
  int v45; // [rsp+20h] [rbp-38h]

  *(_QWORD *)(BugCheckParameter2 + 56) = a16;
  if ( (_DWORD)a2 == 2
    || (unsigned int)a2 >= 5
    || (a3 & 0xF5617CEC) != 0
    || a4 > 2
    || (unsigned int)(a7 - 1) > 7
    || !a5 && (((_DWORD)a2 - 1) & 0xFFFFFFFC) == 0 )
  {
    __fastfail(5u);
  }
  if ( a14 )
  {
    *a14 = 0;
  }
  if ( a6 )
  {
    *(_QWORD *)(BugCheckParameter2 + 24) = *a6;
    *(_QWORD *)(BugCheckParameter2 + 32) = a6[1];
    *(_QWORD *)(BugCheckParameter2 + 40) = a6[3];
    *(_QWORD *)(BugCheckParameter2 + 48) = a6[4];
  }
  v18 = 4LL;
  if ( a4 )
  {
    v19 = 4;
    if ( a4 == 1 )
    {
      v19 = 1;
    }
    *(_DWORD *)(BugCheckParameter2 + 168) = v19;
  }
  else
  {
    *(_DWORD *)(BugCheckParameter2 + 168) = 0;
  }
  *(_DWORD *)(BugCheckParameter2 + 160) = a3;
  *(_QWORD *)(BugCheckParameter2 + 8) = HvpGetCellPaged;
  *(_DWORD *)(BugCheckParameter2 + 136) = a7;
  *(_DWORD *)(BugCheckParameter2 + 216) = 2;
  *(_QWORD *)(BugCheckParameter2 + 16) = HvpReleaseCellPaged;
  *(_DWORD *)(BugCheckParameter2 + 132) = 4096;
  *(_QWORD *)(BugCheckParameter2 + 200) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_BYTE *)(BugCheckParameter2 + 194) = 1;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 4 )
    {
      *(_QWORD *)(BugCheckParameter2 + 64) = a5;
      v26 = a5[5];
      v27 = a5[6] - 4096;
      *(_BYTE *)(BugCheckParameter2 + 140) |= 3u;
      *(_QWORD *)(BugCheckParameter2 + 8) = HvpGetCellFlat;
      *(_QWORD *)(BugCheckParameter2 + 16) = HvpReleaseCellFlat;
      *(_DWORD *)(BugCheckParameter2 + 220) = v27 + (v26 << 12);
      *(_DWORD *)(BugCheckParameter2 + 280) = a5[10];
      *(_DWORD *)(BugCheckParameter2 + 216) = 1;
      if ( a15 )
      {
        *a15 = 0;
      }
      return 0LL;
    }
    if ( (_DWORD)a2 == 3 )
    {
      if ( HvIsInPlaceBaseBlockValid(a5) )
      {
        v30 = a5[5];
        v31 = a5[6];
        *(_BYTE *)(BugCheckParameter2 + 140) &= ~2u;
        *(_QWORD *)(BugCheckParameter2 + 64) = a5;
        *(_DWORD *)(BugCheckParameter2 + 216) = v29;
        *(_DWORD *)(BugCheckParameter2 + 220) = v31 - 4096 + (v30 << 12);
        a5[1022] = v28;
        v32 = a5[1];
        *(_DWORD *)(BugCheckParameter2 + 172) = v32;
        *(_DWORD *)(BugCheckParameter2 + 184) = v32;
        *(_DWORD *)(BugCheckParameter2 + 176) = v32;
        v21 = HvpAdjustHiveFreeDisplay(BugCheckParameter2, a5[10], 0);
        if ( v21 < 0 )
        {
          SetFailureLocation(a16, 0, 25, v21, 144);
          return (unsigned int)v21;
        }
        v21 = HvpBuildMapForMemoryBackedHive(BugCheckParameter2, (__int64)(a5 + 1024), a9, a12, a13);
        if ( v21 < 0 )
        {
          SetFailureLocation(a16, 0, 25, v21, 160);
          return (unsigned int)v21;
        }
        if ( a15 )
        {
          *a15 = 0;
        }
        return 0LL;
      }
      v45 = 128;
    }
    else
    {
      if ( *a5 == 1718052210 && !a5[7] && a5[8] == 1 && a5[5] <= 1u && (unsigned int)(a5[6] - 3) <= 3 )
      {
        v33 = a5 + 10;
        if ( a5[10] <= 0x7FFFE000u && (unsigned int)HvpHeaderCheckSum(a5) == a5[127] )
        {
          LOBYTE(v34) = v35;
          v36 = (__int64 *)(BugCheckParameter2 + 64);
          v37 = guard_dispatch_icall_no_overrides(*(unsigned int *)(BugCheckParameter2 + 132), v34, 858869059LL);
          *(_QWORD *)(BugCheckParameter2 + 64) = v37;
          if ( !v37 )
          {
            v45 = 192;
            goto LABEL_20;
          }
          if ( (((a7 << 9) - 1) & (unsigned int)v37) != 0 )
          {
            guard_dispatch_icall_no_overrides(v37, *(unsigned int *)(BugCheckParameter2 + 132));
            LOBYTE(v38) = 1;
            v39 = guard_dispatch_icall_no_overrides(4096LL, v38, 875646275LL);
            *v36 = v39;
            if ( !v39 )
            {
              v45 = 208;
              goto LABEL_20;
            }
            v40 = (__int64 *)(BugCheckParameter2 + 64);
            *(_DWORD *)(BugCheckParameter2 + 132) = 4096;
            if ( a15 )
            {
              *a15 = 875646275;
              v40 = (__int64 *)(BugCheckParameter2 + 64);
            }
            v33 = a5 + 10;
          }
          else
          {
            v40 = (__int64 *)(BugCheckParameter2 + 64);
            if ( a15 )
            {
              *a15 = 858869059;
            }
          }
          v41 = (_OWORD *)*v36;
          v42 = a5;
          do
          {
            *v41 = *v42;
            v41[1] = v42[1];
            v41[2] = v42[2];
            v41[3] = v42[3];
            v41[4] = v42[4];
            v41[5] = v42[5];
            v41[6] = v42[6];
            v41 += 8;
            v43 = v42[7];
            v42 += 8;
            *(v41 - 1) = v43;
            --v18;
          }
          while ( v18 );
          *(_DWORD *)(*v36 + 4092) = a5[1023];
          *(_DWORD *)(*v36 + 4088) = a5[1022];
          v44 = a5[1];
          *(_DWORD *)(BugCheckParameter2 + 172) = v44;
          *(_DWORD *)(BugCheckParameter2 + 184) = v44;
          *(_DWORD *)(BugCheckParameter2 + 176) = v44;
          *(_DWORD *)(BugCheckParameter2 + 220) = *(_DWORD *)(*v36 + 24) - 4096 + (*(_DWORD *)(*v36 + 20) << 12);
          v21 = HvpAdjustHiveFreeDisplay(BugCheckParameter2, *v33, 0);
          if ( v21 < 0 )
          {
            guard_dispatch_icall_no_overrides(*v36, *(unsigned int *)(BugCheckParameter2 + 132));
            *v40 = 0LL;
            SetFailureLocation(a16, 0, 25, v21, 224);
            return (unsigned int)v21;
          }
          if ( (int)HvpBuildMapForMemoryBackedHive(BugCheckParameter2, (__int64)(a5 + 1024), a9, a12, a13) < 0 )
          {
            v21 = -1073741492;
            SetFailureLocation(a16, 0, 25, -1073741492, 240);
            guard_dispatch_icall_no_overrides(*v36, *(unsigned int *)(BugCheckParameter2 + 132));
            *v40 = 0LL;
            return (unsigned int)v21;
          }
          if ( (*(_DWORD *)(*v36 + 144) & 1) != 0 && a14 )
          {
            *a14 = 1;
          }
          *(_DWORD *)(*v40 + 144) &= ~1u;
          HvpFillFileName(*v40, a8);
          return 0LL;
        }
      }
      v45 = 176;
    }
    v21 = -1073741492;
    goto LABEL_21;
  }
  LODWORD(a2) = (a3 & 1) == 0;
  v20 = (_DWORD *)guard_dispatch_icall_no_overrides(*(unsigned int *)(BugCheckParameter2 + 132), a2, 825314627LL);
  if ( !v20 )
  {
    v45 = 96;
LABEL_20:
    v21 = -1073741670;
LABEL_21:
    SetFailureLocation(a16, 0, 25, v21, v45);
    return (unsigned int)v21;
  }
  if ( (((a7 << 9) - 1) & (unsigned int)v20) != 0 )
  {
    guard_dispatch_icall_no_overrides((__int64)v20, *(unsigned int *)(BugCheckParameter2 + 132));
    LOBYTE(v23) = 1;
    v20 = (_DWORD *)guard_dispatch_icall_no_overrides(4096LL, v23, 842091843LL);
    if ( !v20 )
    {
      v45 = 112;
      goto LABEL_20;
    }
    *(_DWORD *)(BugCheckParameter2 + 132) = 4096;
    if ( a15 )
    {
      *a15 = 842091843;
    }
  }
  else if ( a15 )
  {
    *a15 = 825314627;
  }
  memset_0(v20, 0, 0x1000uLL);
  v20[9] = -1;
  *v20 = 1718052210;
  v20[1] = 1;
  v20[2] = 1;
  v20[8] = 1;
  v20[11] = 1;
  HvpFillFileName((__int64)v20, a8);
  v20[36] = 0;
  v24 = a3 & 0x80000;
  if ( v24 )
  {
    v20[36] = 2;
  }
  v20[5] = 1;
  v25 = v24 != 0 ? 6 : 3;
  v20[6] = v25;
  *(_DWORD *)(BugCheckParameter2 + 220) = v25;
  v20[41] = 1836346738;
  *(_DWORD *)(BugCheckParameter2 + 172) = 1;
  *(_DWORD *)(BugCheckParameter2 + 184) = 1;
  *(_DWORD *)(BugCheckParameter2 + 176) = 1;
  *(_QWORD *)(v20 + 3) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( a10 )
  {
    *((_OWORD *)v20 + 7) = *a10;
    *((_OWORD *)v20 + 8) = *a10;
  }
  if ( a11 )
  {
    *(_OWORD *)(v20 + 37) = *a11;
  }
  *(_QWORD *)(BugCheckParameter2 + 64) = v20;
  v20[1022] = 0;
  return 0LL;
}
