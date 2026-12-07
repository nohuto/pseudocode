/*
 * XREFs of NtGdiCreateColorSpace
 * Callers:
 *     <none>
 * Callees:
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     __security_check_cookie
 *     memset
 */

unsigned __int64 __fastcall NtGdiCreateColorSpace(_OWORD *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _OWORD *v4; // rax
  __int64 v5; // rcx
  _BYTE v7[592]; // [rsp+30h] [rbp-268h] BYREF

  memset(v7, 0, sizeof(v7));
  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v4 = v7;
  v5 = 4LL;
  do
  {
    *v4 = *a1;
    v4[1] = a1[1];
    v4[2] = a1[2];
    v4[3] = a1[3];
    v4[4] = a1[4];
    v4[5] = a1[5];
    v4[6] = a1[6];
    v4 += 8;
    *(v4 - 1) = a1[7];
    a1 += 8;
    --v5;
  }
  while ( v5 );
  *v4 = *a1;
  v4[1] = a1[1];
  v4[2] = a1[2];
  v4[3] = a1[3];
  v4[4] = a1[4];
  return GreCreateColorSpace((struct _LOGCOLORSPACEEXW *)v7, 128LL, v2, v3);
}
