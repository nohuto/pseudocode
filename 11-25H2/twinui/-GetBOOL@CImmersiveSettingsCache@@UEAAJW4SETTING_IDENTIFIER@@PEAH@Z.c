/*
 * XREFs of ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x180091580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::GetBOOL(__int64 a1, int a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // r14d
  int v8; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx

  v3 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 104));
  *a3 = 0;
  v7 = 0;
  if ( a2 <= 7 )
  {
    if ( a2 == 7 )
    {
      v12 = *(unsigned __int8 *)(a1 + 123);
      goto LABEL_10;
    }
    if ( !a2 )
    {
      v12 = *(unsigned __int8 *)(a1 + 112);
      goto LABEL_10;
    }
    v14 = a2 - 1;
    if ( !v14 )
    {
      v12 = *(unsigned __int8 *)(a1 + 119);
      goto LABEL_10;
    }
    v15 = v14 - 2;
    if ( !v15 )
    {
      v12 = *(unsigned __int8 *)(a1 + 115);
      goto LABEL_10;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      v12 = *(unsigned __int8 *)(a1 + 113);
      goto LABEL_10;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v12 = *(unsigned __int8 *)(a1 + 116);
      goto LABEL_10;
    }
    if ( v17 == 1 )
    {
      v12 = *(unsigned __int8 *)(a1 + 122);
      goto LABEL_10;
    }
  }
  else
  {
    v8 = a2 - 8;
    if ( !v8 )
    {
      *a3 = *(unsigned __int8 *)(a1 + 117);
      goto LABEL_4;
    }
    v10 = v8 - 1;
    if ( !v10 )
    {
      v12 = *(unsigned __int8 *)(a1 + 118);
      goto LABEL_10;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = *(unsigned __int8 *)(a1 + 124);
LABEL_10:
      *a3 = v12;
      goto LABEL_4;
    }
    v13 = v11 - 1;
    if ( !v13 )
    {
      v12 = *(unsigned __int8 *)(a1 + 120);
      goto LABEL_10;
    }
    v18 = v13 - 1;
    if ( !v18 )
    {
      v12 = *(unsigned __int8 *)(a1 + 121);
      goto LABEL_10;
    }
    if ( v18 == 1 )
    {
      v12 = *(unsigned __int8 *)(a1 + 114);
      goto LABEL_10;
    }
  }
  v7 = -2147467259;
LABEL_4:
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v7;
}
