/*
 * XREFs of ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vCheckForTrivial@XLATE@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     Feature_3738597691__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall EXLATEOBJ::bMakeXlate(
        XLATE **a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v7; // ebx
  unsigned int v9; // r14d
  __int64 v10; // rax
  Gre::Base *v11; // rcx
  __int64 v12; // r12
  struct Gre::Base::SESSION_GLOBALS *v13; // r13
  signed __int32 v14; // ecx
  unsigned int *v15; // rbx
  __int64 v16; // r15
  __int64 v17; // rsi
  unsigned int v18; // r14d
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // r8
  unsigned int v22; // r9d
  unsigned int v23; // eax
  unsigned int v24; // ecx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // r8
  unsigned int v33; // ecx
  __int64 v34; // [rsp+20h] [rbp-10h] BYREF
  __int64 v35; // [rsp+28h] [rbp-8h] BYREF
  __int64 v37; // [rsp+80h] [rbp+50h] BYREF
  __int64 v38; // [rsp+88h] [rbp+58h] BYREF

  v37 = a3;
  v7 = a6;
  v38 = *(_QWORD *)(a4 + 128);
  v9 = a6;
  if ( (unsigned int)Feature_3738597691__private_IsEnabledDeviceUsageNoInline() && v7 <= 0x100 )
  {
    v9 = 256;
  }
  else if ( v9 > 0x3FFFFFFF )
  {
    return 0LL;
  }
  if ( 4 * (unsigned __int64)v9 + 88 >= 4 * (unsigned __int64)v9 )
  {
    v10 = AllocThreadBufferWithTag(4 * v9 + 88, 1953265735LL, 0LL);
    *a1 = (XLATE *)v10;
    v12 = v10;
    if ( v10 )
    {
      v13 = Gre::Base::Globals(v11);
      v14 = _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 918, 1u);
      *(_DWORD *)(v12 + 36) = -1;
      *(_DWORD *)v12 = v14 + 1;
      *(_DWORD *)(v12 + 12) = v7;
      v15 = (unsigned int *)(v12 + 84);
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)(v12 + 32) = 0;
      *(_QWORD *)(v12 + 40) = 0LL;
      v16 = a5;
      *(_QWORD *)(v12 + 16) = v12 + 84;
      *(_QWORD *)(v12 + 4) = 2LL;
      v17 = (unsigned int)v16;
      *(_QWORD *)(v12 + 48) = v38;
      *(_QWORD *)(v12 + 56) = v37;
      memset_0((void *)(v12 + 4 * (v16 + 21)), 0, 4LL * (v9 - (unsigned int)v16));
      v18 = *(_DWORD *)(v37 + 28);
      SEMOBJ<13>::SEMOBJ<13>(&v35, v13);
      v19 = v38;
      if ( !v38 || (*(_DWORD *)(v38 + 24) & 0x800) != 0 )
      {
        if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v37) )
        {
          v26 = v37;
          if ( !v38 )
          {
            goto LABEL_36;
          }
          v27 = *(_QWORD *)(v37 + 80);
          if ( v27 )
          {
            if ( (_DWORD)v16 )
            {
              do
              {
                v28 = *a2;
                if ( (unsigned int)v28 >= v18 )
                {
                  v28 = (unsigned int)v28 % v18;
                }
                ++a2;
                *v15++ = *(unsigned __int8 *)(v28 + v27 + 4);
                --v17;
              }
              while ( v17 );
            }
            goto LABEL_27;
          }
          if ( !v38 )
          {
LABEL_36:
            v29 = *(_QWORD *)(v37 + 72);
            if ( v29 )
            {
              if ( (_DWORD)v16 )
              {
                do
                {
                  v30 = *a2;
                  if ( (unsigned int)v30 >= v18 )
                  {
                    v30 = (unsigned int)v30 % v18;
                  }
                  ++a2;
                  *v15++ = *(unsigned __int8 *)(v30 + v29 + 4);
                  --v17;
                }
                while ( v17 );
              }
              goto LABEL_27;
            }
          }
          if ( (_DWORD)v16 )
          {
            while ( 1 )
            {
              v31 = *a2;
              if ( (unsigned int)v31 >= v18 )
              {
                v31 = (unsigned int)v31 % v18;
              }
              v32 = *(unsigned int *)(*(_QWORD *)(v26 + 112) + 4 * v31);
              if ( HIBYTE(*(_DWORD *)(*(_QWORD *)(v26 + 112) + 4 * v31)) == 2 )
              {
                v33 = (unsigned __int8)v32;
                if ( (unsigned __int16)v32 < 0x100u )
                {
                  v33 = (unsigned __int16)v32;
                }
              }
              else
              {
                v34 = *((_QWORD *)v13 + 471);
                v33 = XEPALOBJ::ulDispatchGFPEFunction((__int64)&v34, *(unsigned int *)(v34 + 96), v32);
                if ( v33 >= 0xA )
                {
                  v33 += 236;
                }
              }
              *v15 = v33;
              ++a2;
              ++v15;
              if ( !--v17 )
              {
                break;
              }
              v26 = v37;
            }
          }
          goto LABEL_27;
        }
        if ( (_DWORD)v16 )
        {
          do
          {
            v24 = *a2;
            if ( v24 >= 0x14 )
            {
              v24 %= 0x14u;
            }
            if ( v24 >= 0xA )
            {
              v24 += 236;
            }
            ++a2;
            *v15++ = v24;
            --v17;
          }
          while ( v17 );
        }
      }
      else if ( (_DWORD)v16 )
      {
        while ( 1 )
        {
          v20 = *a2;
          if ( v20 >= v18 )
          {
            v20 %= v18;
          }
          v21 = *(unsigned int *)(*(_QWORD *)(v37 + 112) + 4LL * v20);
          if ( HIBYTE(*(_DWORD *)(*(_QWORD *)(v37 + 112) + 4LL * v20)) == 2 )
          {
            v22 = *(_DWORD *)(v19 + 28);
            if ( v22 )
            {
              v23 = (unsigned __int16)v21;
              if ( (unsigned __int16)v21 >= v22 )
              {
                v23 = (unsigned __int16)v21 % v22;
              }
            }
            else
            {
              v23 = 0;
            }
          }
          else
          {
            v23 = XEPALOBJ::ulDispatchGFPEFunction((__int64)&v38, *(unsigned int *)(v19 + 96), v21);
          }
          *v15 = v23;
          ++a2;
          ++v15;
          if ( !--v17 )
          {
            break;
          }
          v19 = v38;
        }
      }
LABEL_27:
      XLATE::vCheckForTrivial(*a1);
      SEMOBJ<13>::vUnlock(&v35);
      return 1LL;
    }
  }
  return 0LL;
}
