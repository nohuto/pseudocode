/*
 * XREFs of ?bAdd@EFSOBJ@@QEAAHPEAVPFE@@W4_ENUMFONTSTYLE@@KK@Z
 * Callers:
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 * Callees:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 *     Feature_264922426__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EFSOBJ::bAdd(const wchar_t ***a1, __int64 a2, int a3, char a4, int a5)
{
  __int64 v5; // rax
  unsigned int v6; // edi
  int v7; // r14d
  __int64 v10; // rcx
  char *v11; // rbx
  unsigned __int64 v12; // r15
  int v13; // r13d
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v19; // edx
  unsigned __int8 *v20; // rbx
  int v21; // esi
  unsigned __int8 v22; // al
  unsigned __int8 *v23; // rbx
  unsigned __int8 v24; // cl
  int v25; // esi
  _QWORD v27[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v28; // [rsp+78h] [rbp+48h] BYREF
  int v29; // [rsp+80h] [rbp+50h]

  v29 = a3;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = 0;
  v7 = a5;
  v28 = 0LL;
  v27[0] = a2;
  v10 = *(int *)(v5 + 40);
  LODWORD(v28) = a3;
  BYTE5(v28) = a5;
  v11 = (char *)(v5 + v10);
  v12 = v5 + v10 + 16;
  v13 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
    BYTE4(v28) = 2;
    if ( a5 == 1 )
    {
      if ( (_DWORD)v10 )
      {
        v14 = *v11;
      }
      else
      {
        v14 = *(_BYTE *)(v5 + 44);
      }
      BYTE5(v28) = v14;
    }
  }
  EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v28, (struct PFEOBJ *)v27);
  if ( v13 )
  {
    if ( v7 == 1 )
    {
      IsEnabledDeviceUsageNoInline = Feature_264922426__private_IsEnabledDeviceUsageNoInline();
      v19 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v19 )
        {
          if ( *v11 != 1 )
          {
            v20 = (unsigned __int8 *)(v11 + 1);
            if ( (unsigned __int64)v20 < v12 )
            {
              v21 = v29;
              do
              {
                v22 = *v20;
                if ( *v20 == 1 )
                {
                  break;
                }
                if ( v22 >= 0xFEu )
                {
                  break;
                }
                LODWORD(v28) = v21;
                BYTE4(v28) = 2;
                HIWORD(v28) = 0;
                BYTE5(v28) = v22;
                EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v28, (struct PFEOBJ *)v27);
                ++v20;
              }
              while ( (unsigned __int64)v20 < v12 );
            }
          }
        }
      }
      else if ( v19 )
      {
        v23 = (unsigned __int8 *)(v11 + 1);
        v24 = *v23;
        if ( *v23 != 1 )
        {
          v25 = v29;
          do
          {
            if ( v24 > 0xFDu )
            {
              break;
            }
            if ( (unsigned __int64)v23 >= v12 )
            {
              break;
            }
            BYTE5(v28) = v24;
            LODWORD(v28) = v25;
            BYTE4(v28) = 2;
            HIWORD(v28) = 0;
            EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v28, (struct PFEOBJ *)v27);
            v24 = *++v23;
          }
          while ( *v23 != 1 );
        }
      }
    }
  }
  else if ( *(_DWORD *)(a2 + 132) )
  {
    BYTE4(v28) = 3;
    do
    {
      v17 = *(unsigned __int8 *)(v6 + a2 + 140);
      HIWORD(v28) = *(unsigned __int8 *)(v6 + a2 + 140);
      BYTE5(v28) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v16, v15) + 96) + 19680LL) + 196 * v17 + 128);
      EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v28, (struct PFEOBJ *)v27);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 132) );
  }
  return 1LL;
}
