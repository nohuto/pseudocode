/*
 * XREFs of ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 * Callers:
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiPATHOBJ_vEnumStartClipLines
 * Callees:
 *     __security_check_cookie
 *     bFixCosmeticStyle
 *     Feature_1856398651__private_IsEnabledDeviceUsageNoInline
 *     Feature_3625341241__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     PALLOCNOZ
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall bCaptureLINEATTRS(struct _LINEATTRS **a1, struct _LINEATTRS *a2)
{
  unsigned int v4; // esi
  const volatile void *v5; // rdx
  PFLOAT_LONG pstyle; // rdx
  __int64 cstyle; // rax
  __int64 v9; // rax
  union _FLOAT_LONG *v10; // rax
  union _FLOAT_LONG *v11; // r15
  PFLOAT_LONG v12; // rcx
  ULONG iJoin; // ecx
  BOOL v14; // r14d
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  ULONG iEndCap; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  ULONG v18; // [rsp+48h] [rbp-30h]

  v15 = (__int64)a1;
  v17 = (__int64)a2;
  v4 = 1;
  v5 = *a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)v5 >= MmUserProbeAddress )
    {
      v5 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, v5, 0x28uLL);
    pstyle = a2->pstyle;
    if ( pstyle )
    {
      cstyle = a2->cstyle;
      if ( (unsigned int)cstyle > 0x9C4000 )
      {
        return 0LL;
      }
      v9 = cstyle;
      if ( v9 * 4 && ((unsigned __int64)&pstyle[v9] > MmUserProbeAddress || &pstyle[v9] < pstyle) )
      {
        v4 = 1;
      }
      v10 = (union _FLOAT_LONG *)PALLOCNOZ(4 * a2->cstyle, 1886221639LL);
      v11 = v10;
      if ( v10 )
      {
        memmove(v10, a2->pstyle, 4LL * a2->cstyle);
        a2->pstyle = v11;
      }
      else
      {
        a2->pstyle = 0LL;
        v4 = 0;
      }
    }
    *a1 = a2;
    if ( (unsigned int)Feature_1856398651__private_IsEnabledDeviceUsageNoInline()
      && v4
      && !(unsigned int)bFixCosmeticStyle((__int64)*a1) )
    {
      v12 = (*a1)->pstyle;
      if ( v12 )
      {
        Win32FreePool(v12);
        (*a1)->pstyle = 0LL;
      }
      v4 = 0;
    }
    if ( (unsigned int)Feature_3625341241__private_IsEnabledDeviceUsageNoInline() && v4 && (a2->fl & 1) != 0 )
    {
      iJoin = a2->iJoin;
      v14 = a2->iEndCap < 3;
      if ( iJoin >= 3 )
      {
        v17 = 0x103C85B10LL;
        v18 = iJoin;
        RtlLogUnexpectedCodepath((__int64)&v17);
        a2->iJoin = 0;
      }
      if ( !v14 )
      {
        v15 = 0x203C85B10LL;
        iEndCap = a2->iEndCap;
        RtlLogUnexpectedCodepath((__int64)&v15);
        a2->iEndCap = 0;
      }
    }
  }
  return v4;
}
