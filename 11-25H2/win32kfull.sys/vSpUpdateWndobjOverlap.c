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
  unsigned __int8 v7; // cf
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // r8d
  __int64 j; // rdx
  __int64 k; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 m; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  int v19; // esi
  __int64 *v20; // r8
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-28h] BYREF
  __int64 v24; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v25[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v26; // [rsp+80h] [rbp+38h] BYREF
  int v27; // [rsp+88h] [rbp+40h] BYREF
  int v28; // [rsp+8Ch] [rbp+44h]
  __int64 v29; // [rsp+90h] [rbp+48h] BYREF
  __int64 v30; // [rsp+98h] [rbp+50h] BYREF

  if ( !_bittest((const signed __int32 *)a2 + 46, 9u)
    || (v4 = *(_QWORD *)(*((_QWORD *)a2 + 21) + 32LL), (v5 = *(_QWORD *)(v4 + 48)) == 0)
    || v4 != *(_QWORD *)(v5 + 2544)
    || v5 == *(_QWORD *)a1 )
  {
    v23 = *((_QWORD *)a1 + 89);
    v25[0] = *((_QWORD *)a2 + 24);
    RGNOBJ::vSet((__int64)&v23);
    for ( i = *((_QWORD *)a1 + 1); i; i = *(_QWORD *)(i + 24) )
    {
      if ( ((unsigned int)bIntersect((__int64)a2 + 4, i + 80) || _bittest((const signed __int32 *)a2 + 46, 9u))
        && ((unsigned int)RGNOBJ::bInside((__int64)a2 + 56, i + 80) == 2
         || _bittest((const signed __int32 *)a2 + 46, 9u)
         && v25[0]
         && (unsigned int)RGNOBJ::bInside((__int64)v25, i + 80) == 2) )
      {
        v7 = _bittest((const signed __int32 *)a2 + 46, 9u);
        v8 = *(_QWORD *)(i + 184);
        v29 = v8;
        if ( v7 )
        {
          if ( (*(_DWORD *)i & 1) == 0 && *(_QWORD *)(i + 72) )
          {
            for ( j = *(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 4824LL); j; j = *(_QWORD *)(j + 8) )
            {
              for ( k = *(_QWORD *)(j + 24); k; k = *(_QWORD *)(k + 160) )
              {
                if ( _bittest((const signed __int32 *)(k + 184), 9u) && *(_QWORD *)(k + 176) == *(_QWORD *)(i + 72) )
                {
                  goto LABEL_54;
                }
              }
            }
            v14 = *(_QWORD *)(i + 16);
            if ( *(_QWORD *)(i + 72) )
            {
              v15 = *(_QWORD *)(v14 + 8);
              for ( m = *(_QWORD *)(v14 + 1128); v15 != m; v15 = *(_QWORD *)(v15 + 24) )
              {
                if ( *(_QWORD *)(v15 + 72) == *((_QWORD *)a2 + 22) )
                {
                  break;
                }
              }
              v17 = 0LL;
              if ( v15 != *(_QWORD *)(v14 + 1128) )
              {
                v17 = v15;
              }
              if ( !v17 || *(_DWORD *)(i + 64) > *(_DWORD *)(v17 + 64) )
              {
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v26);
                if ( v30 && v24 && v26 )
                {
                  RGNOBJ::vSet((__int64)&v24, i + 80);
                  v19 = 1;
                  if ( v29 )
                  {
                    LOBYTE(v18) = 8;
                    if ( (unsigned int)RGNOBJ::bMerge((__int64)&v30, (__int64)&v29, (__int64)v25, v18)
                      && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v30) == 1
                      || !(unsigned int)RGNOBJ::bCopy((__int64)&v26, (__int64)&v29)
                      || (v27 = -*(_DWORD *)(i + 80),
                          v28 = -*(_DWORD *)(i + 84),
                          RGNOBJ::bOffset((__int64)&v26, (__int64)&v27),
                          vSpComputeClipEffective((struct SPRITE *)i, (struct RGNOBJ *)&v26),
                          (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v26) == 1) )
                    {
                      v19 = 0;
                    }
                    else
                    {
                      v27 = -v27;
                      v28 = -v28;
                      RGNOBJ::bOffset((__int64)&v26, (__int64)&v27);
                    }
                  }
                  if ( !v29 || v19 == 1 )
                  {
                    v20 = &v24;
                    LOBYTE(v18) = 14;
                    if ( v29 )
                    {
                      v20 = &v26;
                    }
                    if ( (unsigned int)RGNOBJ::bMerge((__int64)&v30, (__int64)&v23, (__int64)v20, v18) )
                    {
                      RGNOBJ::vSwap((__int64)&v30, (__int64)&v23);
                      *((_QWORD *)a1 + 89) = v23;
                    }
                  }
                }
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v26);
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
              }
            }
          }
        }
        else if ( !v8 || (unsigned int)RGNOBJ::bInside((__int64)&v29, (__int64)a2 + 4) == 2 )
        {
          v9 = *((_DWORD *)a2 + 46);
          if ( (v9 & 0x2000000) == 0 )
          {
            v10 = v9 | 0x2000000;
            *((_DWORD *)a2 + 46) = v10;
            if ( (v10 & 0x80u) != 0 )
            {
              v11 = 128;
LABEL_58:
              TRACKOBJ::vUpdateDrv(*((TRACKOBJ **)a2 + 21), a2, v11);
              goto LABEL_59;
            }
          }
          goto LABEL_59;
        }
      }
LABEL_54:
      ;
    }
    v21 = *((_DWORD *)a2 + 46);
    if ( (v21 & 0x2000000) != 0 )
    {
      v22 = v21 & 0xFDFFFFFF;
      *((_DWORD *)a2 + 46) = v22;
      if ( (v22 & 0x80u) != 0 )
      {
        v11 = 256;
        goto LABEL_58;
      }
    }
LABEL_59:
    if ( _bittest((const signed __int32 *)a2 + 46, 9u) )
    {
      vUpdateClientRgnOnSpriteOverlap(a2, (struct RGNOBJ *)&v23);
      *((_QWORD *)a1 + 89) = v23;
    }
  }
}
