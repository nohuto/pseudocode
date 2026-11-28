/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1801873C8
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180187218 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1801874AC (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

int __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v9; // rax
  int v10; // edi
  _WORD *v11; // rbx
  int result; // eax
  unsigned int v13; // ecx
  __int64 v14; // rbp
  __int64 v15; // rdx
  char *v16; // r14
  unsigned int v17; // ebx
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
    *v11 = 0;
    return 0;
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
  {
LABEL_8:
    result = 122;
    *a3 = v10 + v21;
    return result;
  }
  if ( !result )
  {
    if ( v4 >= v10 + v21 )
    {
      v14 = v21 - 1;
      *((_WORD *)a4 + v14) = 33;
      v15 = *((_QWORD *)this + 4);
      v16 = (char *)a4 + 2 * v14;
      v17 = v4 - v13;
      v18 = *(unsigned __int16 *)(v15 + 16) >> 1;
      if ( v17 >= (int)v18 + 1 )
      {
        v19 = 2 * v18;
        memcpy_0(v16 + 2, *(const void **)(v15 + 24), 2 * v18);
        *(_WORD *)&v16[v19 + 2] = 0;
      }
      *a3 = v10 + v14 + 1;
      return 0;
    }
    goto LABEL_8;
  }
  return result;
}
