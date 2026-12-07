/*
 * XREFs of Bulk_Stage_Acquire
 * Callers:
 *     Bulk_RetrieveNextStage
 * Callees:
 *     <none>
 */

__int64 __fastcall Bulk_Stage_Acquire(__int64 a1)
{
  unsigned int v1; // r10d
  char v2; // r8
  int v3; // edx
  __int64 v4; // r9
  _QWORD *v5; // r11
  __int64 v6; // r8
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  _DWORD *v10; // rdx

  v1 = *(unsigned __int8 *)(a1 + 129);
  v2 = *(_BYTE *)(a1 + 130);
  if ( v2 == (_BYTE)v1 )
  {
    return 0LL;
  }
  v3 = *(unsigned __int8 *)(a1 + 131);
  v4 = v3 * (unsigned int)*(unsigned __int8 *)(a1 + 128);
  *(_BYTE *)(a1 + 130) = v2 + 1;
  *(_BYTE *)(a1 + 131) = (v3 + 1) % v1;
  v5 = (_QWORD *)(v4 + a1 + 144);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    v7 = (_QWORD *)(v4 + a1 + 152);
    *(_QWORD *)(v4 + a1 + 160) = v7;
    v8 = (_QWORD *)(v4 + a1 + 168);
    *v7 = v7;
    *(_QWORD *)(v4 + a1 + 176) = v8;
    *v8 = v8;
    *v5 = a1;
    *(_DWORD *)(v4 + a1 + 184) = 0;
    *(_BYTE *)(v4 + a1 + 188) = 0;
    *(_QWORD *)(v4 + a1 + 192) = 0LL;
    *(_QWORD *)(v4 + a1 + 200) = 0LL;
    *(_QWORD *)(v4 + a1 + 240) = *(_QWORD *)(v6 + 176);
    *(_DWORD *)(v4 + a1 + 248) = *(_DWORD *)(v6 + 192);
    *(_QWORD *)(v4 + a1 + 256) = *(_QWORD *)(v6 + 176);
    *(_DWORD *)(v4 + a1 + 264) = *(_DWORD *)(v6 + 192);
    *(_DWORD *)(v4 + a1 + 304) = 0;
    if ( *(_BYTE *)(v6 + 288) )
    {
      *(_QWORD *)(v4 + a1 + 328) = 0LL;
      v10 = (_DWORD *)(v4 + a1 + 312);
      *(_DWORD *)(v4 + a1 + 336) = 0;
      *(_QWORD *)(v4 + a1 + 200) = v10;
      *v10 = 1;
    }
    *(_OWORD *)(v4 + a1 + 272) = 0LL;
    *(_OWORD *)(v4 + a1 + 288) = 0LL;
  }
  return v4 + a1 + 144;
}
