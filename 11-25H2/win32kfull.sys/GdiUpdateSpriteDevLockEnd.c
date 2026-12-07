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
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v4; // rbx
  unsigned __int8 v5; // r12
  int v7; // esi
  struct _RECTL v8; // xmm0
  unsigned int i; // r14d
  struct _RECTL *v10; // r8
  unsigned __int8 v11; // [rsp+30h] [rbp-D0h]
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  HDEV v14; // [rsp+48h] [rbp-B8h] BYREF
  struct _RECTL v15; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _RECTL v17; // [rsp+64h] [rbp-9Ch]
  char v18; // [rsp+74h] [rbp-8Ch]
  __int64 v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+B0h] [rbp-50h]
  int v21; // [rsp+B8h] [rbp-48h]
  int v22; // [rsp+E0h] [rbp-20h]
  __int64 v23; // [rsp+F0h] [rbp-10h]
  unsigned int v24; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v25[20]; // [rsp+104h] [rbp+4h] BYREF

  HDEV = (HDEV)UserGetHDEV();
  if ( !(unsigned int)GreGetBounds(**a1, (__int64)&v15, 4LL) )
  {
LABEL_9:
    v13 = (*a1)[148];
    RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
    (*a1)[148] = 0LL;
    return 0LL;
  }
  v14 = HDEV;
  if ( ((_DWORD)HDEV[10] & 0x400) == 0 )
  {
    PDEVOBJ::bAllowShareAccess((__int64)&v14);
    CurrentThread = GreGetCurrentThread();
    v4 = CurrentThread;
    if ( CurrentThread )
    {
      v5 = *((_BYTE *)CurrentThread + 344);
      *((_DWORD *)CurrentThread + 86) &= ~1u;
    }
    else
    {
      v5 = v11;
    }
    SPRITELOCK::SPRITELOCK((__int64)&v13, (__int64)&v14);
    v12 = (*a1)[148];
    if ( !v12 )
    {
      bSpUpdateSpriteDevLockEnd(HDEV, (struct Gre::Base::SESSION_GLOBALS **)a1, &v15);
      goto LABEL_7;
    }
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v12) == 1 )
    {
      goto LABEL_7;
    }
    RGNOBJ::bOffset((__int64)&v12, (__int64)&(*a1)[((_DWORD)(*a1)[5] & 1) + 127]);
    v20 = 0LL;
    v21 = 0;
    v23 = 0LL;
    v19 = 0LL;
    v22 = 1;
    XCLIPOBJ::vSetup((__int64)v16, v12, (__int64)&v15, 1LL);
    memset_0(&v24, 0, 0x144uLL);
    if ( v18 )
    {
      if ( v18 != 1 )
      {
        if ( v18 == 3 )
        {
          v7 = 1;
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)v16, 0, 0, 4u, 0x14u);
LABEL_20:
          if ( !v7 )
          {
            goto LABEL_22;
          }
          do
          {
            v7 = XCLIPOBJ::bEnum((XCLIPOBJ *)v16, 0x144u, (char *)&v24, 0LL);
LABEL_22:
            for ( i = 0; i < v24; ++i )
            {
              v10 = (struct _RECTL *)&v25[i];
              if ( v10->left < v15.left )
              {
                v10->left = v15.left;
              }
              if ( v10->right > v15.right )
              {
                v10->right = v15.right;
              }
              if ( v10->top < v15.top )
              {
                v10->top = v15.top;
              }
              if ( v10->bottom > v15.bottom )
              {
                v10->bottom = v15.bottom;
              }
              bSpUpdateSpriteDevLockEnd(HDEV, (struct Gre::Base::SESSION_GLOBALS **)a1, v10);
            }
          }
          while ( v7 );
        }
LABEL_7:
        SPRITELOCK::~SPRITELOCK((__int64)&v13);
        if ( v4 )
        {
          *((_DWORD *)v4 + 86) ^= ((unsigned __int8)*((_DWORD *)v4 + 86) ^ v5) & 1;
        }
        goto LABEL_9;
      }
      v8 = v17;
    }
    else
    {
      v8 = v15;
    }
    v25[0] = v8;
    v24 = 1;
    v7 = 0;
    goto LABEL_20;
  }
  return 0LL;
}
