/*
 * XREFs of NtGdiScaleViewportExtEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?MirrorWindowOrg@DC@@QEAAXXZ
 */

__int64 __fastcall NtGdiScaleViewportExtEx(__int64 a1, int a2, int a3, int a4, int a5, __int64 a6)
{
  unsigned int v9; // ebx
  DC *v10; // rdx
  _DWORD *v11; // rcx
  int v12; // edi
  int v13; // esi
  __int64 v15; // [rsp+38h] [rbp-A0h] BYREF
  DC *v16[19]; // [rsp+40h] [rbp-98h] BYREF

  v9 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v16, a1);
  v10 = v16[0];
  if ( v16[0] )
  {
    if ( a6 )
    {
      v15 = *(_QWORD *)(*((_QWORD *)v16[0] + 122) + 332LL);
      GreProbeAndWriteToUntrustedVa(a6, 8LL, (__int64)&v15, 8LL, 4LL);
      v10 = v16[0];
    }
    v11 = (_DWORD *)*((_QWORD *)v10 + 122);
    if ( v11[26] <= 6u )
    {
      goto LABEL_12;
    }
    v12 = v11[83] * a2;
    v13 = v11[84] * a4;
    if ( a3 && a5 && (v12 != 0x80000000 || a3 != -1) && (v13 != 0x80000000 || a5 != -1) && v12 / a3 && v13 / a5 )
    {
      v11[83] = v12 / a3;
      *(_DWORD *)(*((_QWORD *)v16[0] + 122) + 336LL) = v13 / a5;
      DC::MirrorWindowOrg(v16[0]);
      *(_DWORD *)(*((_QWORD *)v16[0] + 122) + 340LL) |= 0x4090u;
LABEL_12:
      v9 = 1;
    }
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v16);
  return v9;
}
