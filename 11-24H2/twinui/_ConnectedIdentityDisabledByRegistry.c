/*
 * XREFs of _ConnectedIdentityDisabledByRegistry @ 0x18007271C
 * Callers:
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800725EC (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

char ConnectedIdentityDisabledByRegistry()
{
  int v0; // ebx
  LSTATUS ValueW; // eax
  char v2; // dl
  int v3; // ecx
  bool v4; // zf
  bool v5; // sf
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  DWORD v8; // [rsp+58h] [rbp+10h] BYREF
  DWORD v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 4;
  v0 = 0;
  v8 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
             L"DisableConnectedIdentity",
             0x10000012u,
             &v8,
             &v7,
             &v9);
  v2 = 1;
  v3 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
      goto LABEL_10;
  }
  else
  {
    if ( v8 == 4 )
    {
      if ( v7 > 1 )
      {
LABEL_10:
        v5 = 1;
        goto LABEL_11;
      }
      v3 = 0;
      v4 = v7 == 1;
    }
    else
    {
      if ( v9 != 4 || (unsigned __int16)(v7 - 48) > 1u )
        goto LABEL_10;
      v3 = 0;
      v4 = (_WORD)v7 == 49;
    }
    LOBYTE(v0) = v4;
  }
  v5 = v3 < 0;
  if ( v3 > 0 )
    goto LABEL_10;
LABEL_11:
  if ( v5 || !v0 )
    return 0;
  return v2;
}
