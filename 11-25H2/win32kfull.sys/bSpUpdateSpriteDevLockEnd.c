/*
 * XREFs of ?bSpUpdateSpriteDevLockEnd@@YAHPEAUHDEV__@@AEAVXDCOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?pSpGetMetaSprite@@YAPEAU_METASPRITE@@PEBU_SPRITESTATE@@PEAUHWND__@@PEAX_N@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall bSpUpdateSpriteDevLockEnd(HDEV a1, struct Gre::Base::SESSION_GLOBALS **a2, struct _RECTL *a3)
{
  unsigned int updated; // edi
  struct Gre::Base::SESSION_GLOBALS *v7; // rcx
  int v8; // r10d
  HWND v9; // rdx
  __int64 i; // rbx
  int v12; // r9d
  int v13; // r10d
  struct _METASPRITE *MetaSprite; // r15
  unsigned int v15; // ebx
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h]
  struct Gre::Base::SESSION_GLOBALS *v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+70h] [rbp-90h]
  _OWORD v21[2]; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v22[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v23; // [rsp+B8h] [rbp-48h]
  __int16 v24; // [rsp+C0h] [rbp-40h]
  _QWORD v25[5]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v26[32]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v27[104]; // [rsp+118h] [rbp+18h] BYREF
  struct _POINTL v28; // [rsp+190h] [rbp+90h] BYREF
  struct tagSIZE v29; // [rsp+1A8h] [rbp+A8h] BYREF

  updated = 0;
  if ( _bittest((const signed __int32 *)a1 + 10, 0xAu) )
  {
    return 0LL;
  }
  v7 = *a2;
  v8 = *((_DWORD *)a1 + 35);
  v28 = 0LL;
  v9 = (HWND)*((_QWORD *)v7 + 59);
  v29 = (struct tagSIZE)*((_QWORD *)v7 + 64);
  if ( v8 )
  {
    MetaSprite = pSpGetMetaSprite((const struct _SPRITESTATE *)(a1 + 20), v9, 0LL, 0);
    if ( MetaSprite )
    {
      updated = v12 + 1;
      v15 = 0;
      if ( v13 )
      {
        do
        {
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)&v16, 0LL);
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v25, a2);
          updated &= bSpUpdateSprite(
                       *((struct SPRITE **)MetaSprite + v15 + 3),
                       (struct OPTAPIDCOBJ *)&v16,
                       0LL,
                       &v29,
                       (struct OPTAPIDCOBJ *)v25,
                       &v28,
                       0,
                       0LL,
                       0x40200000u,
                       a3);
          OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v25);
          OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)&v16);
          ++v15;
        }
        while ( v15 < *((_DWORD *)a1 + 35) );
      }
    }
  }
  else
  {
    i = 0LL;
    if ( v9 )
    {
      for ( i = *((_QWORD *)a1 + 11);
            i && (*(HWND *)(i + 72) != v9 || _bittest((const signed __int32 *)i, 0xAu));
            i = *(_QWORD *)(i + 24) )
      {
        ;
      }
    }
    if ( i )
    {
      v19 = 0LL;
      v18 = Gre::Base::Globals(v7);
      v16 = 0LL;
      v17 = 0;
      v20 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v21);
      UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v22);
      v23 = 0LL;
      v24 = 1;
      OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v25, a2);
      updated = bSpUpdateSprite(
                  (struct SPRITE *)i,
                  (struct OPTAPIDCOBJ *)&v16,
                  0LL,
                  &v29,
                  (struct OPTAPIDCOBJ *)v25,
                  &v28,
                  0,
                  0LL,
                  0x40200000u,
                  a3);
      if ( v27[40] )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v25);
      }
      v25[0] = 0LL;
      PopThreadGuardedObject((__int64)v27);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v25);
      PopThreadGuardedObject((__int64)v26);
      if ( (_BYTE)v24 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v16);
      }
      v16 = 0LL;
      PopThreadGuardedObject((__int64)v22);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v16);
      PopThreadGuardedObject((__int64)v21);
    }
  }
  return updated;
}
