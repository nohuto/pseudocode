/*
 * XREFs of ValidateCpcResourcePrioritiesSymmetry
 * Callers:
 *     ValidateCpcSymmetry
 * Callees:
 *     ValidateRegisterSymmetry
 *     WPP_RECORDER_SF_SS
 *     WPP_RECORDER_SF_SSD
 *     WPP_RECORDER_SF_SSDs
 */

__int64 __fastcall ValidateCpcResourcePrioritiesSymmetry(
        const wchar_t *a1,
        unsigned int *a2,
        const wchar_t *a3,
        _DWORD *a4)
{
  unsigned int v4; // edi
  _DWORD *v5; // r12
  USHORT v9; // r9
  unsigned int i; // esi
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r10
  int *v17; // rdx
  int v18; // r9d
  __int64 v19; // r10
  __int64 v20; // r11
  int v21; // ecx
  const char **v22; // r14
  __int64 v23; // r12
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // [rsp+20h] [rbp-58h]

  v4 = 0;
  v5 = a4;
  if ( !a2 )
  {
    if ( !a4 )
    {
      return v4;
    }
    goto LABEL_3;
  }
  if ( !a4 )
  {
LABEL_3:
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 82;
LABEL_5:
      WPP_RECORDER_SF_SS(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a3, v9, v27, a1, a3);
      return v4;
    }
    return v4;
  }
  if ( *a2 != *a4 )
  {
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v4;
    }
    v9 = 83;
    goto LABEL_5;
  }
  for ( i = 0; i < *a2; ++i )
  {
    v12 = 26LL * i;
    v13 = *(_QWORD *)&a2[v12 + 2];
    v14 = *(_DWORD **)&v5[v12 + 2];
    v15 = *(unsigned int *)v13;
    if ( (_DWORD)v15 == *v14 )
    {
      v16 = v13 + 4;
      v17 = v14 + 1;
      LODWORD(v13) = 0;
      v18 = 0;
      if ( (_DWORD)v15 )
      {
        v19 = v16 - (_QWORD)v17;
        v20 = v15;
        do
        {
          v21 = *v17;
          v13 = (1 << *(int *)((char *)v17++ + v19)) | (unsigned int)v13;
          v18 |= 1 << v21;
          --v20;
        }
        while ( v20 );
        if ( (_DWORD)v13 != v18 )
        {
          v4 = -1073741823;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_SSD(WPP_GLOBAL_Control->AutoLogContext, (__int64)v17, v13, 0x55u, v27, a1, a3);
          }
        }
      }
      v22 = (const char **)&off_140011258;
      v23 = 4LL;
      do
      {
        if ( !ValidateRegisterSymmetry(
                (_BYTE *)a2 + *((unsigned int *)v22 - 2),
                (char *)a2 + *((unsigned int *)v22 - 2)) )
        {
          v4 = -1073741823;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_SSDs(WPP_GLOBAL_Control->AutoLogContext, v24, v25, v26, v27, a1, a3, i, *v22);
          }
        }
        v22 += 3;
        --v23;
      }
      while ( v23 );
      v5 = a4;
    }
    else
    {
      v4 = -1073741823;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SSD(WPP_GLOBAL_Control->AutoLogContext, (__int64)v14, v13, 0x54u, v27, a1, a3);
      }
    }
  }
  return v4;
}
