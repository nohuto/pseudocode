/*
 * XREFs of ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 * Callers:
 *     ?vRedo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 *     ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 *     ?vSpDeviceWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSpComputeClipEffective@@YAXPEAVSPRITE@@AEAVRGNOBJ@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall vSpUpdateWndobjOverlap(struct _SPRITESTATE *a1, struct EWNDOBJ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 i; // rdi
  int v7; // edx
  unsigned __int8 v8; // cf
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r8d
  __int64 j; // rdx
  __int64 k; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 m; // rcx
  __int64 v18; // rcx
  __int64 v19; // r9
  int v20; // esi
  __int64 *v21; // r8
  int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-28h] BYREF
  __int64 v25; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v26[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v27; // [rsp+80h] [rbp+38h] BYREF
  int v28; // [rsp+88h] [rbp+40h] BYREF
  int v29; // [rsp+8Ch] [rbp+44h]
  __int64 v30; // [rsp+90h] [rbp+48h] BYREF
  __int64 v31; // [rsp+98h] [rbp+50h] BYREF

  if ( !_bittest((const signed __int32 *)a2 + 46, 9u)
    || (v4 = *(_QWORD *)(*((_QWORD *)a2 + 21) + 32LL), (v5 = *(_QWORD *)(v4 + 48)) == 0)
    || v4 != *(_QWORD *)(v5 + 2544)
    || v5 == *(_QWORD *)a1 )
  {
    v24 = *((_QWORD *)a1 + 89);
    v26[0] = *((_QWORD *)a2 + 24);
    RGNOBJ::vSet((__int64)&v24);
    for ( i = *((_QWORD *)a1 + 1); i; i = *(_QWORD *)(i + 24) )
    {
      if ( ((unsigned int)bIntersect((__int64)a2 + 4, i + 80) || _bittest((const signed __int32 *)a2 + 46, 9u))
        && ((unsigned int)RGNOBJ::bInside((__int64)a2 + 56, i + 80) == 2
         || _bittest((const signed __int32 *)a2 + 46, 9u)
         && v26[0]
         && (unsigned int)RGNOBJ::bInside((__int64)v26, i + 80) == 2) )
      {
        v8 = _bittest((const signed __int32 *)a2 + 46, 9u);
        v9 = *(_QWORD *)(i + 184);
        v30 = v9;
        if ( v8 )
        {
          if ( (*(_DWORD *)i & 1) == 0 && *(_QWORD *)(i + 72) )
          {
            for ( j = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v9, v7) + 96) + 4824LL); j; j = *(_QWORD *)(j + 8) )
            {
              for ( k = *(_QWORD *)(j + 24); k; k = *(_QWORD *)(k + 160) )
              {
                if ( _bittest((const signed __int32 *)(k + 184), 9u) && *(_QWORD *)(k + 176) == *(_QWORD *)(i + 72) )
                {
                  goto LABEL_54;
                }
              }
            }
            v15 = *(_QWORD *)(i + 16);
            if ( *(_QWORD *)(i + 72) )
            {
              v16 = *(_QWORD *)(v15 + 8);
              for ( m = *(_QWORD *)(v15 + 1128); v16 != m; v16 = *(_QWORD *)(v16 + 24) )
              {
                if ( *(_QWORD *)(v16 + 72) == *((_QWORD *)a2 + 22) )
                {
                  break;
                }
              }
              v18 = 0LL;
              if ( v16 != *(_QWORD *)(v15 + 1128) )
              {
                v18 = v16;
              }
              if ( !v18 || *(_DWORD *)(i + 64) > *(_DWORD *)(v18 + 64) )
              {
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v31);
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v25);
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v27);
                if ( v31 && v25 && v27 )
                {
                  RGNOBJ::vSet((__int64)&v25, i + 80);
                  v20 = 1;
                  if ( v30 )
                  {
                    LOBYTE(v19) = 8;
                    if ( (unsigned int)RGNOBJ::bMerge((__int64)&v31, (__int64)&v30, (__int64)v26, v19)
                      && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v31) == 1
                      || !(unsigned int)RGNOBJ::bCopy((__int64)&v27, (__int64)&v30)
                      || (v28 = -*(_DWORD *)(i + 80),
                          v29 = -*(_DWORD *)(i + 84),
                          RGNOBJ::bOffset((__int64)&v27, (__int64)&v28),
                          vSpComputeClipEffective((struct SPRITE *)i, (struct RGNOBJ *)&v27),
                          (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v27) == 1) )
                    {
                      v20 = 0;
                    }
                    else
                    {
                      v28 = -v28;
                      v29 = -v29;
                      RGNOBJ::bOffset((__int64)&v27, (__int64)&v28);
                    }
                  }
                  if ( !v30 || v20 == 1 )
                  {
                    v21 = &v25;
                    LOBYTE(v19) = 14;
                    if ( v30 )
                    {
                      v21 = &v27;
                    }
                    if ( (unsigned int)RGNOBJ::bMerge((__int64)&v31, (__int64)&v24, (__int64)v21, v19) )
                    {
                      RGNOBJ::vSwap((__int64)&v31, (__int64)&v24);
                      *((_QWORD *)a1 + 89) = v24;
                    }
                  }
                }
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v27);
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v25);
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v31);
              }
            }
          }
        }
        else if ( !v9 || (unsigned int)RGNOBJ::bInside((__int64)&v30, (__int64)a2 + 4) == 2 )
        {
          v10 = *((_DWORD *)a2 + 46);
          if ( (v10 & 0x2000000) == 0 )
          {
            v11 = v10 | 0x2000000;
            *((_DWORD *)a2 + 46) = v11;
            if ( (v11 & 0x80u) != 0 )
            {
              v12 = 128;
LABEL_58:
              TRACKOBJ::vUpdateDrv(*((TRACKOBJ **)a2 + 21), a2, v12);
              goto LABEL_59;
            }
          }
          goto LABEL_59;
        }
      }
LABEL_54:
      ;
    }
    v22 = *((_DWORD *)a2 + 46);
    if ( (v22 & 0x2000000) != 0 )
    {
      v23 = v22 & 0xFDFFFFFF;
      *((_DWORD *)a2 + 46) = v23;
      if ( (v23 & 0x80u) != 0 )
      {
        v12 = 256;
        goto LABEL_58;
      }
    }
LABEL_59:
    if ( _bittest((const signed __int32 *)a2 + 46, 9u) )
    {
      vUpdateClientRgnOnSpriteOverlap(a2, (struct RGNOBJ *)&v24);
      *((_QWORD *)a1 + 89) = v24;
    }
  }
}
