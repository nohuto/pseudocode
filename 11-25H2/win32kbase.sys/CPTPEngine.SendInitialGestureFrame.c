/*
 * XREFs of ?SendInitialGestureFrame@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@H@Z
 * Callers:
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?FixupGestureContact@CPTPEngine@@AEAAXPEAUPTPEnginePointerNode@@H@Z
 *     ?SendGestureOutput@CBasePTPEngine@@IEAAXW4Action@Gesture@Payload@PTPEngineOutput@@HIPEAUPTPEnginePointerNode@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPTPEngine::SendInitialGestureFrame(
        CPTPEngine *this,
        struct PTPInput *a2,
        struct CContactState *a3,
        int a4)
{
  unsigned int v4; // esi
  _OWORD *v8; // rcx
  __int64 v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rax
  unsigned int v18; // r10d
  unsigned int v19; // r9d
  unsigned int v20; // r11d
  char *v21; // r8
  struct CContactState *v22; // rcx
  unsigned int v23; // r11d
  _BYTE *i; // r10
  struct CContactState *v25; // rcx
  _QWORD v27[6]; // [rsp+40h] [rbp-3C8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-398h]
  _BYTE v29[12]; // [rsp+78h] [rbp-390h] BYREF
  char v30; // [rsp+84h] [rbp-384h] BYREF

  v4 = 0;
  v8 = v27;
  v9 = 7LL;
  do
  {
    v10 = *((_OWORD *)a2 + 1);
    *v8 = *(_OWORD *)a2;
    v11 = *((_OWORD *)a2 + 2);
    v8[1] = v10;
    v12 = *((_OWORD *)a2 + 3);
    v8[2] = v11;
    v13 = *((_OWORD *)a2 + 4);
    v8[3] = v12;
    v14 = *((_OWORD *)a2 + 5);
    v8[4] = v13;
    v15 = *((_OWORD *)a2 + 6);
    v8[5] = v14;
    v16 = *((_OWORD *)a2 + 7);
    a2 = (struct PTPInput *)((char *)a2 + 128);
    v8[6] = v15;
    v8 += 8;
    *(v8 - 1) = v16;
    --v9;
  }
  while ( v9 );
  v17 = *((_QWORD *)a2 + 2);
  v18 = 0;
  *v8 = *(_OWORD *)a2;
  *((_QWORD *)v8 + 2) = v17;
  v19 = v28;
  if ( (_DWORD)v28 )
  {
    v20 = *((_DWORD *)this + 4);
    v21 = &v30;
    do
    {
      v22 = (CPTPEngine *)((char *)this + 328 * (*((_DWORD *)v21 - 2) % v20) + 1112);
      if ( (*(_DWORD *)v22 & 1) == 0 || (*(_DWORD *)v22 & 0x800) != 0 )
      {
        *(_DWORD *)v21 = 0;
        *(_QWORD *)(v21 + 28) = 0LL;
      }
      else
      {
        if ( (*(_DWORD *)v21 & 0x10000) == 0 )
        {
          *(_DWORD *)v21 = *(_DWORD *)v21 & 0xFFFCFFFF | 0x10000;
        }
        *(_QWORD *)(v21 + 28) = *((_QWORD *)v22 + 2);
        *((_DWORD *)v21 + 13) = *((_DWORD *)v22 + 34);
        *(_QWORD *)(v21 + 68) = *((_QWORD *)v22 + 16);
        if ( v22 == a3 )
        {
          *(_QWORD *)((char *)this + 3124) = *(_QWORD *)((char *)&v27[3] + 4);
        }
        if ( *((_QWORD *)v22 + 16) == v27[0] )
        {
          v4 = 1;
        }
      }
      v19 = v28;
      ++v18;
      v21 += 144;
    }
    while ( v18 < (unsigned int)v28 );
  }
  v23 = 0;
  for ( i = v29; v23 < v19; i += 144 )
  {
    v25 = (CPTPEngine *)((char *)this + 328 * (unsigned int)(*((_DWORD *)i + 1) % *((_DWORD *)this + 4)) + 1112);
    if ( (*(_DWORD *)v25 & 1) != 0 && (*(_DWORD *)v25 & 0x800) == 0 )
    {
      CPTPEngine::FixupGestureContact(this, (struct PTPEnginePointerNode *)i, v25 == a3);
      v19 = v28;
    }
    ++v23;
  }
  CBasePTPEngine::SendGestureOutput((__int64)this, 2, a4, v19, v29);
  return v4;
}
