/*
 * XREFs of ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bSpUpdateSpriteDevLockEnd@@YAHPEAUHDEV__@@AEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GdiUpdateSpriteDevLockEnd(__int64 **a1)
{
  HDEV HDEV; // r15
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v6; // rbx
  unsigned __int8 v7; // r12
  int v9; // esi
  struct _RECTL v10; // xmm0
  unsigned int i; // r14d
  struct _RECTL *v12; // r8
  unsigned __int8 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  HDEV v16; // [rsp+48h] [rbp-B8h] BYREF
  struct _RECTL v17; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _RECTL v19; // [rsp+64h] [rbp-9Ch]
  char v20; // [rsp+74h] [rbp-8Ch]
  __int64 v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+F0h] [rbp-10h]
  unsigned int v26; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v27[20]; // [rsp+104h] [rbp+4h] BYREF

  HDEV = (HDEV)UserGetHDEV();
  if ( !(unsigned int)GreGetBounds(**a1, (__int64)&v17, 4LL) )
  {
LABEL_9:
    v15 = (*a1)[148];
    RGNOBJ::vDeleteRGNOBJ((__int64)&v15);
    (*a1)[148] = 0LL;
    return 0LL;
  }
  v16 = HDEV;
  if ( ((_DWORD)HDEV[10] & 0x400) == 0 )
  {
    PDEVOBJ::bAllowShareAccess((__int64)&v16);
    CurrentThread = GreGetCurrentThread(v4, v3);
    v6 = CurrentThread;
    if ( CurrentThread )
    {
      v7 = *((_BYTE *)CurrentThread + 344);
      *((_DWORD *)CurrentThread + 86) &= ~1u;
    }
    else
    {
      v7 = v13;
    }
    SPRITELOCK::SPRITELOCK((__int64)&v15, (__int64)&v16);
    v14 = (*a1)[148];
    if ( !v14 )
    {
      bSpUpdateSpriteDevLockEnd(HDEV, (struct Gre::Base::SESSION_GLOBALS **)a1, &v17);
      goto LABEL_7;
    }
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v14) == 1 )
    {
      goto LABEL_7;
    }
    RGNOBJ::bOffset((__int64)&v14, (__int64)&(*a1)[((_DWORD)(*a1)[5] & 1) + 127]);
    v22 = 0LL;
    v23 = 0;
    v25 = 0LL;
    v21 = 0LL;
    v24 = 1;
    XCLIPOBJ::vSetup((__int64)v18, v14, (__int64)&v17, 1LL);
    memset_0(&v26, 0, 0x144uLL);
    if ( v20 )
    {
      if ( v20 != 1 )
      {
        if ( v20 == 3 )
        {
          v9 = 1;
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)v18, 0, 0, 4u, 0x14u);
LABEL_20:
          if ( !v9 )
          {
            goto LABEL_22;
          }
          do
          {
            v9 = XCLIPOBJ::bEnum((XCLIPOBJ *)v18, 0x144u, (char *)&v26, 0LL);
LABEL_22:
            for ( i = 0; i < v26; ++i )
            {
              v12 = (struct _RECTL *)&v27[i];
              if ( v12->left < v17.left )
              {
                v12->left = v17.left;
              }
              if ( v12->right > v17.right )
              {
                v12->right = v17.right;
              }
              if ( v12->top < v17.top )
              {
                v12->top = v17.top;
              }
              if ( v12->bottom > v17.bottom )
              {
                v12->bottom = v17.bottom;
              }
              bSpUpdateSpriteDevLockEnd(HDEV, (struct Gre::Base::SESSION_GLOBALS **)a1, v12);
            }
          }
          while ( v9 );
        }
LABEL_7:
        SPRITELOCK::~SPRITELOCK((__int64)&v15);
        if ( v6 )
        {
          *((_DWORD *)v6 + 86) ^= ((unsigned __int8)*((_DWORD *)v6 + 86) ^ v7) & 1;
        }
        goto LABEL_9;
      }
      v10 = v19;
    }
    else
    {
      v10 = v17;
    }
    v27[0] = v10;
    v26 = 1;
    v9 = 0;
    goto LABEL_20;
  }
  return 0LL;
}
