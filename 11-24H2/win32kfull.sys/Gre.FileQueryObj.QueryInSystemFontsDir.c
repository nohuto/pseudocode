/*
 * XREFs of ?QueryInSystemFontsDir@FileQueryObj@Gre@@QEBA_NPEA_N@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 * Callees:
 *     ?QueryNameString@FileQueryObj@Gre@@QEBA_NPEAU_OBJECT_NAME_INFORMATION@@K@Z
 */

char __fastcall Gre::FileQueryObj::QueryInSystemFontsDir(void **this, bool *a2, __int64 a3, __int64 a4)
{
  char v4; // di
  int v7; // r14d
  __int64 v8; // rsi
  ULONG v9; // r8d
  STRING *v10; // rbx
  const STRING *v11; // rcx
  bool v12; // al

  v4 = 0;
  v7 = 1;
  if ( !*this )
  {
    return 0;
  }
  v8 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 96);
  v10 = (STRING *)_InterlockedExchange64((volatile __int64 *)(v8 + 20128), 0LL);
  if ( v10 || (v7 = 0, (v10 = (STRING *)Win32AllocPoolZInit(400LL, 1986422343LL)) != 0LL) )
  {
    if ( Gre::FileQueryObj::QueryNameString(this, (struct _OBJECT_NAME_INFORMATION *)v10, v9) )
    {
      v11 = *(const STRING **)(v8 + 20120);
      v12 = v11 && RtlPrefixString(v11, v10, 1u);
      *a2 = v12;
      v4 = 1;
    }
    if ( v7 )
    {
      _InterlockedExchange64((volatile __int64 *)(v8 + 20128), (__int64)v10);
    }
    else
    {
      Win32FreePool(v10);
    }
  }
  return v4;
}
