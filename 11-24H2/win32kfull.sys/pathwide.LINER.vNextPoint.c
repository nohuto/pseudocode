/*
 * XREFs of ?vNextPoint@LINER@pathwide@@AEAAXXZ
 * Callers:
 *     ?vNextEvent@LINER@pathwide@@QEAAXXZ
 * Callees:
 *     ?bNext@BEZIER@@QEAAHPEAU_POINTFIX@@@Z
 *     ?bNextFigure@READER@pathwide@@IEAAHXZ
 *     ?bNextPoint@READER@pathwide@@IEAAHAEAU_POINTFIX@@@Z
 *     ?vInit@BEZIER@@QEAAXPEAU_POINTFIX@@PEAU_RECTFX@@PEB_J@Z
 *     __security_check_cookie
 */

void __fastcall pathwide::LINER::vNextPoint(pathwide::LINER *this)
{
  __int64 v2; // rax
  int v3; // edx
  __int64 *v4; // rsi
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  int v8; // r8d
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // edx
  __int64 *v15; // rcx
  struct _RECTFX *v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // xmm1_8
  int *v22; // rbx
  __int64 v23; // rdx
  int v24; // ecx
  struct _POINTFIX v25; // [rsp+20h] [rbp-30h] BYREF
  __int64 v26; // [rsp+28h] [rbp-28h]
  struct _POINTFIX v27; // [rsp+30h] [rbp-20h] BYREF
  struct _POINTFIX v28; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( *((pathwide::LINER **)this + 88) == (pathwide::LINER *)((char *)this + 328) )
  {
    v2 = 88LL;
  }
  v3 = *((_DWORD *)this + 126);
  *((_QWORD *)this + 89) = (char *)this + v2 + 328;
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      switch ( v3 )
      {
        case 2:
          *((_DWORD *)this + 172) = (*((_DWORD *)this + 2) & 8) != 0 ? 2 : 8;
          *((_QWORD *)this + 89) = (char *)this + 240;
          if ( (unsigned int)pathwide::READER::bNextFigure(this) )
          {
            pathwide::READER::bNextPoint(this, (struct _POINTFIX *)this + 28);
            v12 = 1;
            *((_QWORD *)this + 29) = *((_QWORD *)this + 28);
          }
          else
          {
            v12 = 4;
          }
          *((_DWORD *)this + 126) = v12;
          break;
        case 3:
          v22 = (int *)((char *)this + 224);
          *((_DWORD *)this + 172) = 4;
          if ( BEZIER::bNext((pathwide::LINER *)((char *)this + 48), (struct _POINTFIX *)this + 28) )
          {
            goto LABEL_12;
          }
          *((_DWORD *)this + 126) = 0;
          v23 = *((_QWORD *)this + 89);
          *(_DWORD *)v23 = 0;
          v24 = *v22;
          *(_DWORD *)(v23 + 40) = *v22;
          *(_DWORD *)(v23 + 44) = *((_DWORD *)this + 57);
          *(_DWORD *)(v23 + 40) = v24 - *((_DWORD *)this + 173);
          *(_DWORD *)(v23 + 44) -= *((_DWORD *)this + 174);
          *(_QWORD *)(v23 + 48) = *(_QWORD *)(v23 + 40);
          *(_QWORD *)(*((_QWORD *)this + 89) + 48LL) = *((_QWORD *)this + 70);
          break;
        case 4:
          *((_DWORD *)this + 172) = 9;
          break;
        default:
          goto LABEL_12;
      }
      return;
    }
    *((_DWORD *)this + 126) = 0;
    v11 = 0;
  }
  else
  {
    v11 = 3;
  }
  *((_DWORD *)this + 172) = v11;
  v4 = (__int64 *)((char *)this + 224);
  v5 = (__int64 *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)v5 < *((_QWORD *)this + 4) )
  {
    v6 = *v5;
    *((_QWORD *)this + 3) = v5 + 1;
    *v4 = v6;
LABEL_9:
    v7 = 1;
    goto LABEL_10;
  }
  if ( (*((_DWORD *)this + 2) & 2) == 0 )
  {
    v13 = EPATHOBJ::bEnum(*(_QWORD *)this, (__int64)this + 8);
    v14 = *((_DWORD *)this + 10) | 1;
    if ( !v13 )
    {
      v14 = *((_DWORD *)this + 10) & 0xFFFFFFFE;
    }
    *((_DWORD *)this + 10) = v14;
    v15 = (__int64 *)*((_QWORD *)this + 2);
    *v4 = *v15;
    *((_QWORD *)this + 3) = v15 + 1;
    *((_QWORD *)this + 4) = &v15[*((unsigned int *)this + 3)];
    goto LABEL_9;
  }
  v7 = 0;
LABEL_10:
  v8 = *((_DWORD *)this + 2);
  if ( v7 )
  {
    if ( (v8 & 0x10) == 0 )
    {
LABEL_12:
      v9 = *((_QWORD *)this + 89);
      *(_DWORD *)v9 = 0;
      v10 = *((_DWORD *)this + 56);
      *(_DWORD *)(v9 + 40) = v10;
      *(_DWORD *)(v9 + 44) = *((_DWORD *)this + 57);
      *(_DWORD *)(v9 + 40) = v10 - *((_DWORD *)this + 173);
      *(_DWORD *)(v9 + 44) -= *((_DWORD *)this + 174);
      *(_QWORD *)(v9 + 48) = *(_QWORD *)(v9 + 40);
      return;
    }
    v25 = *(struct _POINTFIX *)((char *)this + 692);
    v26 = *v4;
    pathwide::READER::bNextPoint(this, &v27);
    pathwide::READER::bNextPoint(this, &v28);
    BEZIER::vInit((pathwide::LINER *)((char *)this + 48), &v25, v16, gpeqErrorLow);
    v17 = BEZIER::bNext((pathwide::LINER *)((char *)this + 48), (struct _POINTFIX *)this + 28);
    v18 = *((_QWORD *)this + 89);
    *(_DWORD *)v18 = 0;
    v19 = *(_DWORD *)v4;
    *(_DWORD *)(v18 + 40) = *(_DWORD *)v4;
    *(_DWORD *)(v18 + 44) = *((_DWORD *)this + 57);
    *(_DWORD *)(v18 + 40) = v19 - *((_DWORD *)this + 173);
    *(_DWORD *)(v18 + 44) -= *((_DWORD *)this + 174);
    *(_QWORD *)(v18 + 48) = *(_QWORD *)(v18 + 40);
    if ( v17 )
    {
      v20 = *((_QWORD *)this + 89);
      *(_OWORD *)((char *)this + 600) = *(_OWORD *)v20;
      *(_OWORD *)((char *)this + 616) = *(_OWORD *)(v20 + 16);
      *(_OWORD *)((char *)this + 632) = *(_OWORD *)(v20 + 32);
      *(_OWORD *)((char *)this + 648) = *(_OWORD *)(v20 + 48);
      *(_OWORD *)((char *)this + 664) = *(_OWORD *)(v20 + 64);
      v21 = *(_QWORD *)(v20 + 80);
      LODWORD(v20) = HIDWORD(v26);
      *((_QWORD *)this + 85) = v21;
      *((_DWORD *)this + 163) = v20;
      *((_DWORD *)this + 162) = v26 - v25.x;
      *((_DWORD *)this + 163) -= v25.y;
      *((_DWORD *)this + 128) = 0;
      *((_DWORD *)this + 139) = v28.y;
      *((_DWORD *)this + 138) = v28.x - v27.x;
      *((_DWORD *)this + 139) -= v27.y;
      *((_QWORD *)this + 70) = *((_QWORD *)this + 69);
      *((_QWORD *)this + 89) = (char *)this + 600;
      *((_DWORD *)this + 126) = 3;
    }
    else
    {
      *((_DWORD *)this + 126) = 0;
    }
  }
  else
  {
    *v4 = *((_QWORD *)this + 29);
    *((_DWORD *)this + 126) = 2;
    if ( (v8 & 8) != 0 )
    {
      *((_DWORD *)this + 172) = 3;
      goto LABEL_12;
    }
    *((_DWORD *)this + 172) = 1;
  }
}
