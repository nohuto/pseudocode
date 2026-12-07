/*
 * XREFs of ?bPolyBezierTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 * Callers:
 *     PATHOBJ_bPolyBezierTo
 * Callees:
 *     ?bPolyBezierTo@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 *     Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall EPATHOBJ::bPolyBezierTo(__int64 a1, const struct EXFORMOBJR *a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // ecx
  unsigned int v9; // esi
  char result; // al
  unsigned int v11; // ecx
  char v12; // r8
  unsigned int v13; // ecx

  if ( !*(_QWORD *)(a1 + 8) )
  {
    return 0;
  }
  if ( (unsigned int)Feature_3824832827__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = *(_DWORD *)(a1 + 4);
    v9 = a4 / 3 + v8;
    if ( v9 >= v8 )
    {
      result = PATH_CORE::bPolyBezierTo((PATH_CORE *)(*(_QWORD *)(a1 + 8) + 24LL), a2, a3, a4);
      if ( result )
      {
        v11 = *(_DWORD *)a1 & 0xFFFFFFFD;
        *(_DWORD *)(a1 + 4) = v9;
        *(_DWORD *)a1 = v11 | 1;
      }
      return result;
    }
    return 0;
  }
  v12 = PATH_CORE::bPolyBezierTo((PATH_CORE *)(*(_QWORD *)(a1 + 8) + 24LL), a2, a3, a4);
  if ( v12 )
  {
    v13 = *(_DWORD *)a1 & 0xFFFFFFFD;
    *(_DWORD *)(a1 + 4) += a4 / 3;
    *(_DWORD *)a1 = v13 | 1;
  }
  return v12;
}
