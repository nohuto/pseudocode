/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800D0D08
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     GetApplicationUserModelId @ 0x1800D0B90 (GetApplicationUserModelId.c)
 *     GetApplicationUserModelIdFromToken @ 0x1800D0C50 (GetApplicationUserModelIdFromToken.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned __int16 *v4; // rbx
  unsigned int v5; // edi
  int v9; // ebp
  wchar_t *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rsi
  const void *v13; // rdx
  size_t v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rax
  __int128 v17; // xmm1
  _WORD *v18; // r14
  int v19; // eax
  unsigned int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  int v25; // [rsp+70h] [rbp+8h]

  v4 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v5 = (unsigned int)a2;
  v25 = *v4 >> 1;
  v9 = v4[8] >> 1;
  v10 = wcschr(*((const wchar_t **)v4 + 1), 0x5Fu);
  v11 = *((_QWORD *)v4 + 1);
  v12 = ((__int64)v10 - v11 + 2) >> 1;
  if ( v5 < (int)v12 + 14 )
  {
    v19 = v12 + v9;
    goto LABEL_7;
  }
  v13 = (const void *)*((_QWORD *)v4 + 1);
  v14 = 2LL * (unsigned int)v12;
  memcpy_0(a4, v13, v14);
  v15 = (unsigned int)(v12 + 13);
  v16 = (unsigned int)(v25 - 13);
  *(_OWORD *)((char *)a4 + v14) = *(_OWORD *)(v11 + 2 * v16);
  v17 = *(_OWORD *)(v11 + 2 * v16 + 10);
  v18 = (_WORD *)a4 + v15;
  *(_OWORD *)((char *)a4 + v14 + 10) = v17;
  *v18 = 0;
  v19 = v12 + v9;
  v20 = v12 + v9 + 15;
  if ( v5 < v20 )
  {
LABEL_7:
    *a3 = v19 + 15;
    return 122LL;
  }
  *v18 = 33;
  v21 = *((_QWORD *)this + 4);
  v22 = *(unsigned __int16 *)(v21 + 16) >> 1;
  if ( v5 - (unsigned int)v15 - 1 >= (int)v22 + 1 )
  {
    v23 = v22;
    memcpy_0(v18 + 1, *(const void **)(v21 + 24), 2 * v22);
    v18[v23 + 1] = 0;
  }
  *a3 = v20;
  return 0LL;
}
