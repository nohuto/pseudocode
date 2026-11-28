/*
 * XREFs of ?_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z @ 0x1802B2434
 * Callers:
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x1802B3070 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x1802B25D4 (-_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z.c)
 */

bool __fastcall InputProfileSettings::_EnsureTsfImeCapabilities(InputProfileSettings *this, struct CustomProfile *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // rax
  struct _GUID v10; // xmm1
  unsigned __int16 v11; // r9
  struct _GUID v12; // xmm0
  struct _GUID v13; // xmm0
  __int64 v14; // rax
  unsigned int v15; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v16; // [rsp+38h] [rbp-40h] BYREF
  struct _GUID v17; // [rsp+48h] [rbp-30h] BYREF
  struct _GUID v18; // [rsp+58h] [rbp-20h] BYREF

  v2 = *((_QWORD *)a2 + 2);
  v4 = *(_QWORD *)&GUID_NULL.Data1;
  v6 = *(_QWORD *)GUID_NULL.Data4;
  v7 = v2 - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *((_QWORD *)a2 + 3) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
    return 1;
  v9 = *(_QWORD *)((char *)a2 + 52) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v9 )
    v9 = *(_QWORD *)((char *)a2 + 60) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v9 )
  {
    v15 = 0;
    v10 = (struct _GUID)*((_OWORD *)a2 + 2);
    v11 = *((_WORD *)a2 + 34);
    v16 = 0LL;
    v12 = (struct _GUID)*((_OWORD *)a2 + 1);
    v17 = v10;
    v18 = v12;
    if ( InputProfileSettings::_GetTsfImeCapabilities(this, &v18, &v17, v11, &v15, &v16) )
    {
      v13 = v16;
      *((_DWORD *)a2 + 12) = v15;
      *(struct _GUID *)((char *)a2 + 52) = v13;
    }
    v4 = *(_QWORD *)&GUID_NULL.Data1;
    v6 = *(_QWORD *)GUID_NULL.Data4;
  }
  v14 = *(_QWORD *)((char *)a2 + 52) - v4;
  if ( !v14 )
    v14 = *(_QWORD *)((char *)a2 + 60) - v6;
  return v14 != 0;
}
