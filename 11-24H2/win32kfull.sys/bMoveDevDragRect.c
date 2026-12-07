/*
 * XREFs of bMoveDevDragRect
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     bSetDevDragRect
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?cIntersect@@YAKPEBU_RECTL@@PEAU1@J@Z
 *     __security_check_cookie
 *     GreUpdateSprite
 */

__int64 __fastcall bMoveDevDragRect(Gre::Base *a1, LONG *a2, const struct _RECTL *a3, int a4)
{
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  LONG v9; // r8d
  LONG v10; // r10d
  LONG v11; // eax
  Gre::Base *v12; // r15
  int v13; // r11d
  int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  _QWORD **v17; // r14
  unsigned int v18; // r15d
  struct _RECTL *v19; // rdi
  LONG v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rbx
  _QWORD **v23; // rdi
  int v25; // [rsp+70h] [rbp-90h]
  struct tagSIZE v26; // [rsp+88h] [rbp-78h] BYREF
  Gre::Base *v27; // [rsp+90h] [rbp-70h] BYREF
  Gre::Base *v28; // [rsp+98h] [rbp-68h]
  char v29[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B0h] [rbp-50h] BYREF
  struct _RECTL v32; // [rsp+C0h] [rbp-40h] BYREF
  int v33; // [rsp+D0h] [rbp-30h]
  LONG v34; // [rsp+D4h] [rbp-2Ch]
  LONG v35; // [rsp+D8h] [rbp-28h]
  LONG v36; // [rsp+DCh] [rbp-24h]
  int v37; // [rsp+E0h] [rbp-20h]
  LONG v38; // [rsp+E4h] [rbp-1Ch]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]
  int v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F4h] [rbp-Ch]
  int v43; // [rsp+F8h] [rbp-8h]
  LONG v44; // [rsp+FCh] [rbp-4h]

  v26 = 0LL;
  v27 = a1;
  v8 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v31, v8);
  v30 = *(_QWORD *)v8 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v30);
  SPRITELOCK::SPRITELOCK((__int64)v29, (__int64)&v27);
  v9 = a2[1];
  v10 = a2[3];
  v11 = *a2;
  v12 = v27;
  v28 = v27;
  v13 = *((_DWORD *)v27 + 314);
  v32.left = v11;
  v32.top = v9;
  v32.bottom = v10;
  v34 = v9;
  v14 = a2[2] - v13;
  v35 = a2[2];
  v33 = v14;
  v40 = v9 + v13;
  v39 = v14;
  v43 = v14;
  v42 = v10 - v13;
  v32.right = v11 + v13;
  v36 = v10;
  v37 = v11 + v13;
  v38 = v9;
  v41 = v11 + v13;
  v44 = v10;
  v15 = cIntersect(a3, &v32);
  v16 = 0;
  if ( !v15 )
  {
    goto LABEL_7;
  }
  v17 = (_QWORD **)((char *)v12 + 1216);
  v18 = v15;
  v19 = &v32;
  do
  {
    v20 = v19->bottom - v19->top;
    v26.cx = v19->right - v19->left;
    v26.cy = v20;
    if ( *v17 )
    {
      GreUpdateSprite(
        a1,
        0LL,
        *v17,
        0LL,
        (struct tagPOINT *)&v32 + 2 * v16,
        &v26,
        0LL,
        0LL,
        0,
        0LL,
        0x2000000u,
        0LL,
        0LL,
        a4,
        v25,
        0);
    }
    ++v16;
    ++v17;
    ++v19;
  }
  while ( v16 < v18 );
  v12 = v28;
  if ( v16 < 4 )
  {
LABEL_7:
    v21 = v16;
    v22 = 4 - v16;
    v23 = (_QWORD **)((char *)v12 + 8 * v21 + 1216);
    if ( a4 )
    {
      do
      {
        if ( *v23 )
        {
          GreUpdateSprite(a1, 0LL, *v23, 0LL, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0x2000000u, 0LL, 0LL, a4, v25, 0);
        }
        ++v23;
        --v22;
      }
      while ( v22 );
    }
    else
    {
      do
      {
        if ( *v23 )
        {
          GreUpdateSprite(a1, 0LL, *v23, 0LL, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL, 0LL, 0, v25, 0);
        }
        ++v23;
        --v22;
      }
      while ( v22 );
    }
  }
  SPRITELOCK::~SPRITELOCK((__int64)v29);
  if ( v30 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v30);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v31);
  return 1LL;
}
