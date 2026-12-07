/*
 * XREFs of ?RuntimeClassInitialize@PositionerPriority@@QEAAJK@Z
 * Callers:
 *     ??$MakeAndInitialize@VPositionerPriority@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPriority@@AEAK@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PositionerPriority::RuntimeClassInitialize(PositionerPriority *this, int a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // r9d
  unsigned int *v5; // r11
  unsigned int i; // r10d
  unsigned __int8 v7; // cf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  if ( !a2 )
  {
    v3 = 69LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  if ( (a2 & 7) == 0 || (((a2 & 7) - 1) & a2 & 7) != 0 )
  {
    v3 = 73LL;
    goto LABEL_12;
  }
  v4 = 0;
  v5 = (unsigned int *)&g_exclusivePositioners;
  for ( i = 0; i < 2; ++i )
  {
    v7 = _bittest(&a2, *v5++);
    v4 += v7;
  }
  if ( v4 > 1 )
  {
    v3 = 81LL;
    goto LABEL_12;
  }
  do
  {
    *((_BYTE *)this + v2 + 64) = ((1 << v2) & a2) != 0;
    ++v2;
  }
  while ( v2 < 0xB );
  return 0LL;
}
