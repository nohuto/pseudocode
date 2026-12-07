/*
 * XREFs of ?PanLockDisplayArea@@YAXPEAUDHPDEV__@@PEAU_RECTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShadowUnLockWait@@YAXPEAU_PANDEV@@@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall PanLockDisplayArea(struct DHPDEV__ *a1, __m128i *a2)
{
  LONG v2; // ebx
  LONG v4; // r10d
  LONG v5; // eax
  int v6; // r8d
  int v7; // r11d
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  __int64 v12; // r15
  __int64 v13; // rbp
  __int64 v14; // r12
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // r13
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // r14
  char *v21; // rbx
  HSEMAPHORE *v22; // rsi
  __int64 v23; // rbp
  __int64 v24; // [rsp+20h] [rbp-B8h]
  _BYTE v25[80]; // [rsp+30h] [rbp-A8h] BYREF
  char v26; // [rsp+80h] [rbp-58h] BYREF

  v2 = a2->m128i_i32[2];
  v4 = _mm_cvtsi128_si32(*a2);
  if ( v4 > v2 )
  {
    v5 = v4;
    v4 = a2->m128i_i32[2];
    v2 = v5;
  }
  v6 = HIDWORD(a2->m128i_i64[0]);
  v7 = HIDWORD(*(unsigned __int128 *)a2);
  if ( v6 > v7 )
  {
    v6 = HIDWORD(*(unsigned __int128 *)a2);
    v7 = HIDWORD(a2->m128i_i64[0]);
  }
  v8 = *((_QWORD *)a1 + 8);
  if ( v4 < 0 )
  {
    v4 = 0;
  }
  if ( v6 < 0 )
  {
    v6 = 0;
  }
  if ( *(_DWORD *)(v8 + 32) < v2 )
  {
    v2 = *(_DWORD *)(v8 + 32);
  }
  if ( *(_DWORD *)(v8 + 36) < v7 )
  {
    v7 = *(_DWORD *)(v8 + 36);
  }
  if ( v2 < v4 )
  {
    v4 = v2;
LABEL_19:
    v9 = 1;
    goto LABEL_20;
  }
  if ( v7 < v6 )
  {
    v6 = v7;
  }
  if ( v4 == v2 )
  {
    goto LABEL_19;
  }
  v9 = 0;
  if ( v6 == v7 )
  {
    goto LABEL_19;
  }
LABEL_20:
  if ( !v9 )
  {
    v10 = *((_DWORD *)a1 + 192);
    v11 = *((_DWORD *)a1 + 193);
    v12 = (int)(v6 / v11);
    v13 = 9 * v12;
    v14 = (int)(v7 / v11 + 1);
    v15 = v2 / v10;
    v16 = (int)(v4 / v10);
    v24 = v16;
    v17 = v15 + 1;
    while ( 1 )
    {
      memset_0(v25, 0, 0x51uLL);
      GreAcquireFastMutex(*(_QWORD *)(*((_QWORD *)a1 + 98) + 32LL));
      v18 = v12;
      v19 = v13;
LABEL_23:
      if ( v18 >= v14 )
      {
        break;
      }
      while ( 1 )
      {
        if ( v16 >= v17 )
        {
          v16 = v24;
          ++v18;
          v19 += 9LL;
          goto LABEL_23;
        }
        if ( !EngAcquireSemaphoreNoWait(*((HSEMAPHORE *)a1 + v19 + v16 + 15)) )
        {
          break;
        }
        v25[v19 + v16++] = 1;
      }
      v20 = 8LL;
      v21 = &v26;
      v22 = (HSEMAPHORE *)(a1 + 190);
      do
      {
        v23 = 9LL;
        do
        {
          if ( *v21 == 1 )
          {
            EngReleaseSemaphore(*v22);
            *v21 = 0;
          }
          --v22;
          --v21;
          --v23;
        }
        while ( v23 );
        --v20;
      }
      while ( v20 >= 0 );
      ShadowUnLockWait((struct _PANDEV *)a1);
      v16 = v24;
      v13 = 9 * v12;
    }
    GreReleaseFastMutex(*(_QWORD *)(*((_QWORD *)a1 + 98) + 32LL));
  }
}
