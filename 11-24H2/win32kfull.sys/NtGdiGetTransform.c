/*
 * XREFs of NtGdiGetTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?vInitPageToDevice@DC@@QEAAXPEAUMATRIX@@@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetTransform(__int64 a1, unsigned int a2, volatile void *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-E8h] BYREF
  _OWORD *v10; // [rsp+28h] [rbp-E0h] BYREF
  DC *v11[14]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 Source; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v13; // [rsp+B0h] [rbp-58h]
  _OWORD v14[2]; // [rsp+B8h] [rbp-50h] BYREF
  int v15; // [rsp+D8h] [rbp-30h]

  Source = 0LL;
  v13 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  v5 = 0;
  if ( v11[0] )
  {
    v6 = a2;
    LODWORD(v6) = a2 | 0x80000000;
    DC::QuickInitXform((__int64)v11[0], (__int64)&v9, v6);
    if ( v9 )
    {
      v7 = &v9;
LABEL_4:
      EXFORMOBJ::vGetCoefficient((__int64)v7, (__int64)&Source);
      v5 = 1;
      goto LABEL_5;
    }
    if ( a2 == 772 )
    {
      memset(v14, 0, sizeof(v14));
      v15 = 0;
      DC::vInitPageToDevice(v11[0], (struct MATRIX *)v14);
      v10 = v14;
      v7 = (__int64 *)&v10;
      goto LABEL_4;
    }
  }
LABEL_5:
  if ( v5 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, &Source, 0x18uLL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
  return v5;
}
