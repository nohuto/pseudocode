/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180147D94
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180147BA0 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180195AA0 (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

int __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v9; // r10
  int v10; // edi
  _WORD *v11; // rbx
  int result; // eax
  unsigned int v13; // ecx
  __int64 v14; // rbp
  _WORD *v15; // rsi
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned __int16 *v20; // [rsp+20h] [rbp-28h]
  unsigned int v21; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned int)a2;
  v5 = *((_QWORD *)this + 4);
  v9 = *(unsigned __int16 *)(v5 + 16) >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v11 = (_WORD *)(2 * v9);
    memcpy_0(0LL, *(const void **)(v5 + 24), 2 * v9);
    result = 0;
    *v11 = 0;
    return result;
  }
  v21 = 0;
  result = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
             this,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v4,
             (unsigned int)&v21,
             a4,
             v20);
  v13 = v21;
  if ( result == 122 )
    goto LABEL_9;
  if ( result )
    return result;
  if ( v4 < v10 + v21 )
  {
LABEL_9:
    result = 122;
    *a3 = v10 + v21;
  }
  else
  {
    v14 = v21 - 1;
    v15 = (_WORD *)a4 + v14;
    *v15 = 33;
    v16 = v4 - v13;
    v17 = *((_QWORD *)this + 4);
    v18 = *(unsigned __int16 *)(v17 + 16) >> 1;
    if ( v16 >= (int)v18 + 1 )
    {
      v19 = v18;
      memcpy_0(v15 + 1, *(const void **)(v17 + 24), 2 * v18);
      v15[v19 + 1] = 0;
    }
    *a3 = v10 + v14 + 1;
    return 0;
  }
  return result;
}
