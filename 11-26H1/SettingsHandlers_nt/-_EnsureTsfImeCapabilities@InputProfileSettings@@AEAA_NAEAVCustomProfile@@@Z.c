/*
 * XREFs of ?_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z @ 0x18025CE58
 * Callers:
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x18025DA88 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x18025CFDC (-_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z.c)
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
  __int64 v13; // rax
  unsigned int v14; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-40h] BYREF
  struct _GUID v16; // [rsp+48h] [rbp-30h] BYREF
  struct _GUID v17; // [rsp+58h] [rbp-20h] BYREF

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
    v10 = (struct _GUID)*((_OWORD *)a2 + 2);
    v11 = *((_WORD *)a2 + 34);
    v14 = 0;
    v15 = 0LL;
    v17 = (struct _GUID)*((_OWORD *)a2 + 1);
    v16 = v10;
    if ( InputProfileSettings::_GetTsfImeCapabilities(this, &v17, &v16, v11, &v14, &v15) )
    {
      v12 = v15;
      *((_DWORD *)a2 + 12) = v14;
      *(struct _GUID *)((char *)a2 + 52) = v12;
    }
    v4 = *(_QWORD *)&GUID_NULL.Data1;
    v6 = *(_QWORD *)GUID_NULL.Data4;
  }
  v13 = *(_QWORD *)((char *)a2 + 52) - v4;
  if ( !v13 )
    v13 = *(_QWORD *)((char *)a2 + 60) - v6;
  return v13 != 0;
}
