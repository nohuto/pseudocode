/*
 * XREFs of ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 * Callers:
 *     ?vSpUpdateSpriteOverlapPresent@@YAXPEAUHDEV__@@H@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 *     __security_check_cookie
 *     UserGetClientRgn
 */

void __fastcall vSpComputeNoPresentRegion(struct _SPRITESTATE *a1, int a2)
{
  __int64 v2; // rbx
  _QWORD *v5; // rsi
  HRGN ClientRgn; // rax
  int v7; // eax
  __int64 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-49h] BYREF
  __int64 v11; // [rsp+28h] [rbp-41h] BYREF
  __int64 v12; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v15[7]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v16; // [rsp+80h] [rbp+17h] BYREF
  __int128 v17; // [rsp+90h] [rbp+27h] BYREF

  v2 = *(_QWORD *)a1;
  v16 = 0LL;
  v13 = v2;
  Gre::Base::Globals(a1);
  if ( *((_QWORD *)a1 + 132) )
  {
    v12 = *((_QWORD *)a1 + 132);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
    *((_QWORD *)a1 + 132) = 0LL;
  }
  if ( !a2 && *((_QWORD *)a1 + 131) )
  {
    v12 = *((_QWORD *)a1 + 131);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
    *((_QWORD *)a1 + 131) = 0LL;
  }
  v5 = (_QWORD *)*((_QWORD *)a1 + 10);
  if ( v5 )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v10);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
    if ( v10 && v12 )
    {
      *(_QWORD *)&v16 = 0LL;
      *((_QWORD *)&v16 + 1) = **(_QWORD **)&PDEVOBJ::sizl((PDEVOBJ *)&v13, &v11);
      RGNOBJ::vSet((__int64)&v10, (__int64)&v16);
      RGNOBJ::vSet((__int64)&v12, (__int64)&v16);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14);
      if ( v14 )
      {
        do
        {
          v17 = 0LL;
          ClientRgn = UserGetClientRgn(*v5, &v17, 0);
          RGNOBJAPI::RGNOBJAPI((__int64)v15, (__int64)ClientRgn, 0LL, 0LL);
          if ( v15[0] )
          {
            LODWORD(v11) = -*(_DWORD *)(v2 + 2576);
            HIDWORD(v11) = -*(_DWORD *)(v2 + 2580);
            RGNOBJ::bOffset((__int64)v15, (__int64)&v11);
            v13 = *((_QWORD *)a1 + 89);
            RGNOBJ::vSet((__int64)&v13, (__int64)&v17);
            LODWORD(v11) = -*(_DWORD *)(v2 + 2576);
            HIDWORD(v11) = -*(_DWORD *)(v2 + 2580);
            RGNOBJ::bOffset((__int64)v15, (__int64)&v11);
            RGNOBJ::bOffset((__int64)&v13, (__int64)&v11);
            v7 = RGNOBJ::iComplexity((RGNOBJ *)v15);
            v8 = &v13;
            LOBYTE(v9) = 4;
            if ( v7 != 1 )
            {
              v8 = v15;
            }
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v14, (__int64)&v10, (__int64)v8, v9) )
            {
              RGNOBJ::vSwap((__int64)&v14, (__int64)&v10);
            }
            RGNOBJAPI::bDeleteRGNOBJAPI((__int64)v15);
          }
          v5 = (_QWORD *)v5[1];
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v15);
        }
        while ( v5 );
      }
      REGION::vStamp(v10);
      if ( a2 )
      {
        *((_QWORD *)a1 + 132) = v10;
      }
      else
      {
        *((_QWORD *)a1 + 131) = v10;
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14);
    }
    else
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v10);
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
  }
  if ( !a2 )
  {
    vSpComputeUnlockedRegion((HDEV *)a1);
  }
}
