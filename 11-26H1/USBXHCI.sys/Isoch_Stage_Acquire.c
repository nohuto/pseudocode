/*
 * XREFs of Isoch_Stage_Acquire
 * Callers:
 *     Isoch_RetrieveNextStage
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Isoch_Stage_Acquire(__int64 a1)
{
  unsigned int v1; // r10d
  char v3; // dl
  int v4; // ecx
  int v5; // r9d
  __int64 v6; // r9
  _QWORD *v7; // r11
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _DWORD *v12; // rcx

  v1 = *(unsigned __int8 *)(a1 + 129);
  v3 = *(_BYTE *)(a1 + 130);
  if ( v3 == (_BYTE)v1 )
  {
    return 0LL;
  }
  v4 = *(unsigned __int8 *)(a1 + 131);
  v5 = *(unsigned __int8 *)(a1 + 128);
  *(_BYTE *)(a1 + 130) = v3 + 1;
  v6 = (unsigned int)(v4 * v5);
  *(_BYTE *)(a1 + 131) = (v4 + 1) % v1;
  v7 = (_QWORD *)(v6 + a1 + 144);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 56);
    v9 = (_QWORD *)(v6 + a1 + 152);
    *(_QWORD *)(v6 + a1 + 160) = v9;
    v10 = (_QWORD *)(v6 + a1 + 168);
    *v9 = v9;
    *(_QWORD *)(v6 + a1 + 176) = v10;
    *v10 = v10;
    *(_DWORD *)(v6 + a1 + 184) = -2;
    *(_DWORD *)(v6 + a1 + 188) = -2;
    *v7 = a1;
    *(_QWORD *)(v6 + a1 + 192) = 1LL;
    *(_BYTE *)(v6 + a1 + 200) = 0;
    *(_QWORD *)(v6 + a1 + 208) = 0LL;
    *(_QWORD *)(v6 + a1 + 216) = 0LL;
    *(_QWORD *)(v6 + a1 + 224) = *(_QWORD *)(v8 + 176);
    *(_DWORD *)(v6 + a1 + 232) = *(_DWORD *)(v8 + 192);
    *(_QWORD *)(v6 + a1 + 240) = *(_QWORD *)(v8 + 176);
    *(_DWORD *)(v6 + a1 + 248) = *(_DWORD *)(v8 + 192);
    *(_QWORD *)(v6 + a1 + 256) = *(_QWORD *)(v8 + 176);
    *(_DWORD *)(v6 + a1 + 264) = *(_DWORD *)(v8 + 192);
    *(_DWORD *)(v6 + a1 + 304) = 0;
    if ( *(_BYTE *)(v8 + 288) )
    {
      *(_QWORD *)(v6 + a1 + 328) = 0LL;
      v12 = (_DWORD *)(v6 + a1 + 312);
      *(_DWORD *)(v6 + a1 + 336) = 0;
      *(_QWORD *)(v6 + a1 + 216) = v12;
      *v12 = 1;
    }
    *(_OWORD *)(v6 + a1 + 272) = 0LL;
    *(_OWORD *)(v6 + a1 + 288) = 0LL;
  }
  return v7;
}
