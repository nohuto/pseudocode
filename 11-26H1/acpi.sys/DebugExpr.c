/*
 * XREFs of DebugExpr
 * Callers:
 *     DebugRunMethod
 * Callees:
 *     _strtoui64_0
 *     _strupr_0
 *     FindObjSymbol
 *     GetNameSpaceObject
 *     IsNumber
 *     PrintDebugMessage
 */

__int64 DebugExpr(char *Src, unsigned __int64 *a2, __int64 *a3, ...)
{
  bool v3; // zf
  char *v7; // rdx
  unsigned int v8; // ecx
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  char ObjSymbol; // al
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  v3 = *Src == 37;
  v13 = 0LL;
  LODWORD(v14) = 0;
  if ( v3 && Src[1] == 37 )
  {
    v7 = 0LL;
    v8 = 233;
LABEL_4:
    PrintDebugMessage(v8, v7, 0LL, 0LL, 0LL);
    return 4294967294LL;
  }
  if ( IsNumber(Src, 16) )
  {
    v11 = strtoui64_0(Src, 0LL, 16);
    *a2 = v11;
    ObjSymbol = FindObjSymbol(v11, &v13, (__int64 *)va);
    v10 = v13;
    if ( ObjSymbol && (*(_WORD *)(v13 + 66) != 8 || (unsigned int)v14 >= *(_DWORD *)(v13 + 88) - 194) )
    {
      v10 = 0LL;
    }
  }
  else
  {
    strupr_0(Src);
    if ( (unsigned int)GetNameSpaceObject(Src, 0LL, &v13, 1) || (v10 = v13, *(_WORD *)(v13 + 66) != 8) )
    {
      v7 = Src;
      v8 = 232;
      goto LABEL_4;
    }
    *a2 = *(_QWORD *)(v13 + 96) + 194LL;
  }
  result = 0LL;
  if ( a3 )
  {
    *a3 = v10;
  }
  return result;
}
