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
  __int64 BugCheckParameter4; // r15
  unsigned __int64 v17; // rdx
  _QWORD *v18; // r8
  unsigned __int64 v19; // r9
  _SLIST_HEADER *v20; // rcx
  PSLIST_ENTRY v21; // rax
  unsigned __int64 v22; // r9
  unsigned int v23; // r11d
  volatile signed __int32 *v24; // r8
  unsigned int v25; // eax
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // r10
  ULONG_PTR v30; // r14
  __int64 *v31; // r10
  _BOOL8 v32; // rcx
  _QWORD *v33; // r10
  unsigned int i; // r8d
  int v35; // r11d
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // r10
  __int64 v40; // r11
  volatile signed __int32 *v41; // r8
  unsigned int v42; // eax
  unsigned int v43; // edx
  unsigned __int64 v44; // rdx
  int v45; // [rsp+30h] [rbp-A8h]
  unsigned __int8 v46; // [rsp+34h] [rbp-A4h]
  _SLIST_ENTRY *ListEnd; // [rsp+40h] [rbp-98h]
  _SLIST_ENTRY *ListEntry; // [rsp+48h] [rbp-90h]
  __int64 v49; // [rsp+50h] [rbp-88h]
  __int64 v50; // [rsp+58h] [rbp-80h]
  unsigned __int64 v51; // [rsp+60h] [rbp-78h]
  unsigned __int64 v52; // [rsp+68h] [rbp-70h]
  __int64 v53; // [rsp+70h] [rbp-68h]
  __int64 v54; // [rsp+78h] [rbp-60h]
  _OWORD v55[5]; // [rsp+88h] [rbp-50h] BYREF
  int v56; // [rsp+E0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 14984);
  v55[0] = 0LL;
  v5 = a3;
  result = *(unsigned int *)(v4 + 4);
  if ( (result & 0x10) == 0 )
  {
    v54 = 16LL * (unsigned __int8)a3;
    v9 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 8LL * a2 + 14944) + v54);
    result = *(unsigned int *)(v4 + 16976);
    v53 = a2;
    if ( v9 < result )
    {
      v10 = (int)result - v9;
      if ( (HvlEnlightenments & 0x200000) != 0 )
      {
        v37 = (unsigned int)((*a4 >> 3) - a4[1]);
        v45 = 1;
        if ( v10 < v37 )
        {
          v37 = v10;
        }
        v10 = v37;
      }
      else
      {
        v45 = 0;
      }
      v11 = v10 + 64;
      v46 = BYTE1(a3) & 1;
      v12 = BYTE1(a3) & 1;
      if ( a2 )
      {
        result = MiNodeFreeZeroPages(a1, v12, 0x80000);
        if ( result < v11 )
        {
          return result;
        }
        v51 = 3008LL;
      }
      else
      {
        result = MiNodeFreeZeroPages(a1, v12, 524304);
        if ( result < v11 || *(_BYTE *)(v4 + 16101) )
        {
          return result;
        }
        v51 = 2880LL;
      }
      result = MiGetColorHeadBase(a1, v5, a2, ((unsigned int)v5 >> 18) & 3);
      v13 = (unsigned __int64 *)(result + 88LL * (unsigned __int8)v5);
      if ( v10 > *v13 )
      {
        v10 = *v13;
      }
      if ( *(_QWORD *)(v4 + 18688) - v10 >= 0x420 )
      {
        v52 = v10;
        v14 = 0LL;
        v49 = 0LL;
        ListEnd = 0LL;
        v15 = 0LL;
        BugCheckParameter4 = 0LL;
        ListEntry = 0LL;
        v50 = 0LL;
        if ( MiDecreaseAvailablePages(v4, v10, 0x420uLL, 0) )
        {
          BugCheckParameter4 = v13[2];
          v50 = (__int64)v13;
          v15 = 48 * BugCheckParameter4 - 0x220000000000LL;
          ListEntry = (_SLIST_ENTRY *)v15;
          do
          {
            v18 = (_QWORD *)0xAAAAAAAAAAAAAAABLL;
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
              LOBYTE(v38) = 1;
              v39 = 0xAAAAAAAAAAAAAAABuLL * ((v15 + 0x220000000000LL) >> 4);
              v40 = (-85 * (unsigned __int8)((v15 + 0x220000000000LL) >> 4)) & 0x1F;
              v41 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v39 >> 5));
              if ( (unsigned __int64)(v40 + 1) > 0x20 )
              {
                if ( ((-85 * (unsigned __int8)((v15 + 0x220000000000LL) >> 4)) & 0x1F) != 0 )
                {
                  v43 = 32 - (v39 & 0x1F);
                  _InterlockedOr(v41, ((1 << v43) - 1) << v40);
                  v38 = 1LL - v43;
                  ++v41;
                  if ( v38 >= 0x20 )
                  {
                    v44 = v38 >> 5;
                    v38 += -32LL * (v38 >> 5);
                    do
                    {
                      *v41++ = -1;
                      --v44;
                    }
                    while ( v44 );
                  }
                  if ( !v38 )
                  {
                    goto LABEL_40;
                  }
                }
                v42 = (1 << v38) - 1;
              }
              else
              {
                v42 = 1 << v40;
              }
              _InterlockedOr(v41, v42);
            }
LABEL_40:
            v28 = *(_DWORD *)(v15 + 32);
            if ( (_WORD)v28
              || (v28 & 0x200000) != 0
              || (v28 & 0x100000) != 0
              || (BYTE2(v28) & 7u) > 1
              || (v28 & 0x80000) != 0 && (BYTE2(v28) & 7) != 1
              || *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL)) != v4 )
            {
              KeBugCheckEx(
                0x4Eu,
                0x98uLL,
                0xAAAAAAAAAAAAAAABuLL * ((v15 + 0x220000000000LL) >> 4),
                *(unsigned int *)(v15 + 32),
                BugCheckParameter4);
            }
            v56 = *(_DWORD *)(v15 + 32);
            BYTE2(v56) = BYTE2(v56) & 0xF8 | 5;
            *(_DWORD *)(v15 + 32) = v56;
            if ( (v28 & 0x80000) != 0 )
            {
              MiPageListCollision(v15);
            }
            *(_QWORD *)(v15 + 24) &= 0xFFFFFF0000000000uLL;
            _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (unsigned int)MiIsFreeZeroPfnCold(v15) )
            {
              if ( v45 )
              {
                MiAddPageToHeatList(a4, BugCheckParameter4, 3);
              }
            }
            else if ( !a2 )
            {
              v49 += v29;
            }
            v30 = 0xAAAAAAAAAAAAAAABuLL * ((v15 + 0x220000000000LL) >> 4);
            MiUpdateLargePageCandidateValue(v4, v30, 3, 0, 0LL);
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
            v19 = 196608LL;
            *v31 = v15;
            v17 = 0LL;
            ++v14;
            v32 = 0LL;
            if ( (v5 & 0x30000) != 0x30000 )
            {
              v32 = v30 < 0x100000;
            }
            ++*((_QWORD *)v55 + v32);
            --v10;
          }
          while ( v10 );
        }
        if ( v52 == v14 || (result = MiIncreaseAvailablePages(v4, v52 - v14), v14) )
        {
          if ( a4[1] )
          {
            MiIssuePageHeatList(a4, v17, v18, v19);
          }
          *(_QWORD *)(v50 + 16) = BugCheckParameter4;
          if ( BugCheckParameter4 == 0x3FFFFFFFFFLL )
          {
            MiUpdateZeroFreeBitmap(a1, v50, 0);
            *(_QWORD *)(v50 + 24) = 0x3FFFFFFFFFLL;
          }
          else
          {
            MiSetPfnBlink(v15, 0x3FFFFFFFFFLL, 0);
          }
          v20 = (_SLIST_HEADER *)(*(_QWORD *)(a1 + 8 * v53 + 14944) + v54);
          if ( ListEnd )
          {
            v21 = InterlockedPushListSList(v20, ListEntry, ListEnd, v14);
          }
          else
          {
            v21 = RtlpInterlockedPushEntrySList(v20, ListEntry);
          }
          if ( v21 )
          {
            goto LABEL_25;
          }
          LOBYTE(v22) = 1;
          v23 = (unsigned __int8)v5 % (unsigned int)dword_140E2DD4C;
          v24 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 16 * v53 + 14856) + 4 * ((unsigned __int64)v23 >> 5));
          if ( (unsigned __int64)(v23 & 0x1F) + 1 > 0x20 )
          {
            if ( (((unsigned __int8)v5 % (unsigned int)dword_140E2DD4C) & 0x1F) != 0 )
            {
              v35 = v23 & 0x1F;
              _InterlockedOr(
                v24++,
                ((1 << (32 - v35)) - 1) << (((unsigned __int8)v5 % (unsigned int)dword_140E2DD4C) & 0x1F));
              v22 = 1LL - (unsigned int)(32 - v35);
              if ( v22 >= 0x20 )
              {
                v36 = v22 >> 5;
                v22 += -32LL * (v22 >> 5);
                do
                {
                  *v24++ = -1;
                  --v36;
                }
                while ( v36 );
              }
              if ( !v22 )
              {
                goto LABEL_25;
              }
            }
            v25 = (1 << v22) - 1;
          }
          else
          {
            v25 = 1 << (((unsigned __int8)v5 % (unsigned int)dword_140E2DD4C) & 0x1F);
          }
          _InterlockedOr(v24, v25);
LABEL_25:
          v26 = -v14;
          _InterlockedAdd64((volatile signed __int64 *)v50, -v14);
          if ( v49 )
          {
            v27 = *(_QWORD *)(a1 + 8 * ((v5 >> 18) & 3) + 5120);
            *(_QWORD *)(v27 + 8LL * (unsigned __int8)v5) -= v49;
          }
          result = v51;
          _InterlockedAdd64((volatile signed __int64 *)(v51 + v4), v26);
          _InterlockedAdd64((volatile signed __int64 *)(a1 + 8 * v53 + 3848), v26);
          if ( (unsigned __int8)MmNumberOfChannels > 1u )
          {
            result = v46;
            _InterlockedAdd64((volatile signed __int64 *)(a1 + 8 * (v53 + 2LL * v46) + 15152), v26);
          }
          if ( v14 )
          {
            v33 = v55;
            for ( i = 0; i < 2; ++i )
            {
              if ( *v33 )
              {
                _InterlockedAdd64(
                  (volatile signed __int64 *)(a1 + 8 * ((((unsigned int)v5 >> 18) & 3) + 4LL * (int)i) + 3864),
                  -*v33);
              }
              ++v33;
            }
          }
        }
      }
    }
  }
  return result;
}
