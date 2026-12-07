/*
 * XREFs of RestoreSystemMinimizeState
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     _GetSubMenu
 *     MNLookUpItem
 */

void __fastcall RestoreSystemMinimizeState(__int64 a1)
{
  char *v1; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 SubMenu; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12[2]; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v13; // [rsp+48h] [rbp-8h]

  v1 = *(char **)(a1 + 40);
  if ( v1[19] >= 0 && (v1[31] & 0x20) == 0 && (v1[30] & 8) != 0 )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v10, (__int64)v1);
    v3 = *(_QWORD *)(a1 + 160);
    v11 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v10, v3);
    if ( !v11 && !*(_QWORD *)v10[0] || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v10[0] + 40LL) + 40LL) & 0x80u) != 0 )
    {
      goto LABEL_17;
    }
    v5 = v11;
    if ( !v11 )
    {
      v5 = *(_QWORD *)v10[0];
    }
    SubMenu = GetSubMenu(v5);
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, SubMenu);
    v8 = v13;
    if ( !v13 )
    {
      if ( !*(_QWORD *)v12[0] )
      {
LABEL_16:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v12, v7);
LABEL_17:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v10, v4);
        return;
      }
      v8 = *(_QWORD **)v12[0];
    }
    v9 = MNLookUpItem(v8, 61472LL, 0, 0LL);
    if ( v9 )
    {
      v7 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v12[0] + 40LL) + 40LL);
      if ( (v7 & 0x1000) != 0 )
      {
        LODWORD(v7) = v7 & 0xFFFFEFFF;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v12[0] + 40LL) + 40LL) = v7;
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 30LL) & 2) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)v9 + 4LL) &= 0xFFFFFFFC;
        }
      }
    }
    goto LABEL_16;
  }
}
