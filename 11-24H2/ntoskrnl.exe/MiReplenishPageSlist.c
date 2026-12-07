/*
 * XREFs of MiReplenishPageSlist
 * Callers:
 *     MiGetPerfectColorHeadPage
 * Callees:
 *     InterlockedPushListSList
 *     KeBugCheckEx
 *     MiAddPageToHeatList
 *     MiArePageContentsZero
 *     MiDecreaseAvailablePages
 *     MiGetColorHeadBase
 *     MiIncreaseAvailablePages
 *     MiIsFreeZeroPfnCold
 *     MiIssuePageHeatList
 *     MiNodeFreeZeroPages
 *     MiPageListCollision
 *     MiSetPfnBlink
 *     MiSetPfnSlist
 *     MiUpdateLargePageCandidateValue
 *     MiUpdateZeroFreeBitmap
 *     RtlpInterlockedPushEntrySList
 */

unsigned __int64 __fastcall MiReplenishPageSlist(__int64 a1, int a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // r13
  unsigned __int64 v5; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rdi
  unsigned __int8 v12; // dl
  unsigned __int64 *v13; // r14
  __int64 v14; // r12
  __int64 v15; // rdi
  ULONG_PTR BugCheckParameter4; // r15
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  _SLIST_HEADER *v19; // rcx
  PSLIST_ENTRY v20; // rax
  unsigned __int64 v21; // r9
  unsigned int v22; // r11d
  volatile signed __int32 *v23; // r8
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // r10
  ULONG_PTR v29; // r14
  __int64 *v30; // r10
  _BOOL8 v31; // rcx
  _QWORD *v32; // r10
  unsigned int i; // r8d
  int v34; // r11d
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r9
  unsigned __int64 v38; // r10
  __int64 v39; // r11
  volatile signed __int32 *v40; // r8
  unsigned int v41; // eax
  unsigned int v42; // edx
  unsigned __int64 v43; // rdx
  int v44; // [rsp+30h] [rbp-A8h]
  unsigned __int8 v45; // [rsp+34h] [rbp-A4h]
  _SLIST_ENTRY *ListEnd; // [rsp+40h] [rbp-98h]
  _SLIST_ENTRY *ListEntry; // [rsp+48h] [rbp-90h]
  __int64 v48; // [rsp+50h] [rbp-88h]
  __int64 v49; // [rsp+58h] [rbp-80h]
  __int64 v50; // [rsp+60h] [rbp-78h]
  unsigned __int64 v51; // [rsp+68h] [rbp-70h]
  __int64 v52; // [rsp+70h] [rbp-68h]
  __int64 v53; // [rsp+78h] [rbp-60h]
  _OWORD v54[5]; // [rsp+88h] [rbp-50h] BYREF
  int v55; // [rsp+E0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 14984);
  v54[0] = 0LL;
  v5 = a3;
  result = *(unsigned int *)(v4 + 4);
  if ( (result & 0x10) == 0 )
  {
    v53 = 16LL * (unsigned __int8)a3;
    v9 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 8LL * a2 + 14944) + v53);
    result = *(unsigned int *)(v4 + 16976);
    v52 = a2;
    if ( v9 < result )
    {
      v10 = (int)result - v9;
      if ( (HvlEnlightenments & 0x200000) != 0 )
      {
        v36 = (unsigned int)((*a4 >> 3) - a4[1]);
        v44 = 1;
        if ( v10 < v36 )
        {
          v36 = v10;
        }
        v10 = v36;
      }
      else
      {
        v44 = 0;
      }
      v11 = v10 + 64;
      v45 = BYTE1(a3) & 1;
      v12 = BYTE1(a3) & 1;
      if ( a2 )
      {
        result = MiNodeFreeZeroPages(a1, v12, 0x80000);
        if ( result < v11 )
        {
          return result;
        }
        v50 = 3008LL;
      }
      else
      {
        result = MiNodeFreeZeroPages(a1, v12, 524304);
        if ( result < v11 || *(_BYTE *)(v4 + 16101) )
        {
          return result;
        }
        v50 = 2880LL;
      }
      result = MiGetColorHeadBase(a1, v5, a2, ((unsigned int)v5 >> 18) & 3);
      v13 = (unsigned __int64 *)(result + 88LL * (unsigned __int8)v5);
      if ( v10 > *v13 )
      {
        v10 = *v13;
      }
      if ( *(_QWORD *)(v4 + 18688) - v10 >= 0x420 )
      {
        v51 = v10;
        v14 = 0LL;
        v48 = 0LL;
        ListEnd = 0LL;
        v15 = 0LL;
        BugCheckParameter4 = 0LL;
        ListEntry = 0LL;
        v49 = 0LL;
        if ( MiDecreaseAvailablePages(v4, v10, 0x420uLL, 0) )
        {
          BugCheckParameter4 = v13[2];
          v49 = (__int64)v13;
          v15 = 48 * BugCheckParameter4 - 0x220000000000LL;
          ListEntry = (_SLIST_ENTRY *)v15;
          do
          {
            v18 = 0xAAAAAAAAAAAAAAABuLL;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
            {
              break;
            }
            ListEnd = (_SLIST_ENTRY *)v15;
            if ( !a2 && (MiFlags & 0x80u) != 0LL && (++dword_140E302F0 & MmPageValidationFrequency) == 0 )
            {
              MiArePageContentsZero(0xAAAAAAAAAAAAAAABuLL * ((v15 + 0x220000000000LL) >> 4), 1uLL);
            }
            if ( dword_140E301CC == 1 )
            {
              LOBYTE(v37) = 1;
              v38 = 0xAAAAAAAAAAAAAAABuLL * ((v15 + 0x220000000000LL) >> 4);
              v39 = (-85 * (unsigned __int8)((v15 + 0x220000000000LL) >> 4)) & 0x1F;
              v40 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v38 >> 5));
              if ( (unsigned __int64)(v39 + 1) > 0x20 )
              {
                if ( ((-85 * (unsigned __int8)((v15 + 0x220000000000LL) >> 4)) & 0x1F) != 0 )
                {
                  v42 = 32 - (v38 & 0x1F);
                  _InterlockedOr(v40, ((1 << v42) - 1) << v39);
                  v37 = 1LL - v42;
                  ++v40;
                  if ( v37 >= 0x20 )
                  {
                    v43 = v37 >> 5;
                    v37 += -32LL * (v37 >> 5);
                    do
                    {
                      *v40++ = -1;
                      --v43;
                    }
                    while ( v43 );
                  }
                  if ( !v37 )
                  {
                    goto LABEL_40;
                  }
                }
                v41 = (1 << v37) - 1;
              }
              else
              {
                v41 = 1 << v39;
              }
              _InterlockedOr(v40, v41);
            }
LABEL_40:
            v27 = *(_DWORD *)(v15 + 32);
            if ( (_WORD)v27
              || (v27 & 0x200000) != 0
              || (v27 & 0x100000) != 0
              || (BYTE2(v27) & 7u) > 1
              || (v27 & 0x80000) != 0 && (BYTE2(v27) & 7) != 1
              || *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL)) != v4 )
            {
              KeBugCheckEx(
                0x4Eu,
                0x98uLL,
                0xAAAAAAAAAAAAAAABuLL * ((v15 + 0x220000000000LL) >> 4),
                *(unsigned int *)(v15 + 32),
                BugCheckParameter4);
            }
            v55 = *(_DWORD *)(v15 + 32);
            BYTE2(v55) = BYTE2(v55) & 0xF8 | 5;
            *(_DWORD *)(v15 + 32) = v55;
            if ( (v27 & 0x80000) != 0 )
            {
              MiPageListCollision(v15);
            }
            *(_QWORD *)(v15 + 24) &= 0xFFFFFF0000000000uLL;
            _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (unsigned int)MiIsFreeZeroPfnCold(v15) )
            {
              if ( v44 )
              {
                MiAddPageToHeatList(a4, BugCheckParameter4, 3LL);
              }
            }
            else if ( !a2 )
            {
              v48 += v28;
            }
            v29 = 0xAAAAAAAAAAAAAAABuLL * ((v15 + 0x220000000000LL) >> 4);
            MiUpdateLargePageCandidateValue(v4, v29, 3, 0, 0LL);
            BugCheckParameter4 = *(_QWORD *)v15 & 0xFFFFFFFFFFLL;
            if ( BugCheckParameter4 == 0x3FFFFFFFFFLL )
            {
              v15 = 0LL;
            }
            else
            {
              v15 = 48 * BugCheckParameter4 - 0x220000000000LL;
            }
            MiSetPfnSlist((__int64)ListEnd, a2);
            *v30 = v15;
            v17 = 0LL;
            ++v14;
            v31 = 0LL;
            if ( (v5 & 0x30000) != 0x30000 )
            {
              v31 = v29 < 0x100000;
            }
            ++*((_QWORD *)v54 + v31);
            --v10;
          }
          while ( v10 );
        }
        if ( v51 == v14 || (result = MiIncreaseAvailablePages(v4, v51 - v14), v14) )
        {
          if ( a4[1] )
          {
            MiIssuePageHeatList(a4, v17, v18);
          }
          *(_QWORD *)(v49 + 16) = BugCheckParameter4;
          if ( BugCheckParameter4 == 0x3FFFFFFFFFLL )
          {
            MiUpdateZeroFreeBitmap(a1, v49, 0);
            *(_QWORD *)(v49 + 24) = 0x3FFFFFFFFFLL;
          }
          else
          {
            MiSetPfnBlink(v15, 0x3FFFFFFFFFLL, 0);
          }
          v19 = (_SLIST_HEADER *)(*(_QWORD *)(a1 + 8 * v52 + 14944) + v53);
          if ( ListEnd )
          {
            v20 = InterlockedPushListSList(v19, ListEntry, ListEnd, v14);
          }
          else
          {
            v20 = RtlpInterlockedPushEntrySList(v19, ListEntry);
          }
          if ( v20 )
          {
            goto LABEL_25;
          }
          LOBYTE(v21) = 1;
          v22 = (unsigned __int8)v5 % (unsigned int)dword_140E2DD4C;
          v23 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 16 * v52 + 14856) + 4 * ((unsigned __int64)v22 >> 5));
          if ( (unsigned __int64)(v22 & 0x1F) + 1 > 0x20 )
          {
            if ( (((unsigned __int8)v5 % (unsigned int)dword_140E2DD4C) & 0x1F) != 0 )
            {
              v34 = v22 & 0x1F;
              _InterlockedOr(
                v23++,
                ((1 << (32 - v34)) - 1) << (((unsigned __int8)v5 % (unsigned int)dword_140E2DD4C) & 0x1F));
              v21 = 1LL - (unsigned int)(32 - v34);
              if ( v21 >= 0x20 )
              {
                v35 = v21 >> 5;
                v21 += -32LL * (v21 >> 5);
                do
                {
                  *v23++ = -1;
                  --v35;
                }
                while ( v35 );
              }
              if ( !v21 )
              {
                goto LABEL_25;
              }
            }
            v24 = (1 << v21) - 1;
          }
          else
          {
            v24 = 1 << (((unsigned __int8)v5 % (unsigned int)dword_140E2DD4C) & 0x1F);
          }
          _InterlockedOr(v23, v24);
LABEL_25:
          v25 = -v14;
          _InterlockedAdd64((volatile signed __int64 *)v49, -v14);
          if ( v48 )
          {
            v26 = *(_QWORD *)(a1 + 8 * ((v5 >> 18) & 3) + 5120);
            *(_QWORD *)(v26 + 8LL * (unsigned __int8)v5) -= v48;
          }
          result = v50;
          _InterlockedAdd64((volatile signed __int64 *)(v50 + v4), v25);
          _InterlockedAdd64((volatile signed __int64 *)(a1 + 8 * v52 + 3848), v25);
          if ( (unsigned __int8)MmNumberOfChannels > 1u )
          {
            result = v45;
            _InterlockedAdd64((volatile signed __int64 *)(a1 + 8 * (v52 + 2LL * v45) + 15152), v25);
          }
          if ( v14 )
          {
            v32 = v54;
            for ( i = 0; i < 2; ++i )
            {
              if ( *v32 )
              {
                _InterlockedAdd64(
                  (volatile signed __int64 *)(a1 + 8 * ((((unsigned int)v5 >> 18) & 3) + 4LL * (int)i) + 3864),
                  -*v32);
              }
              ++v32;
            }
          }
        }
      }
    }
  }
  return result;
}
