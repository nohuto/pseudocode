/*
 * XREFs of ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x1800B59D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x1800B5C6C (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1800B660C (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetLabel(CMtPtLocal *this, unsigned __int16 *a2, __int64 a3, int *a4)
{
  __int64 v5; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  char *v11; // r8
  _BYTE v13[16]; // [rsp+30h] [rbp-48h] BYREF

  v5 = (unsigned int)a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_MountPoint_GetLabel_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = 0;
  if ( CMountPoint::_GetLabelFromReg(this, a2, v5) )
    goto LABEL_8;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v11 = *(char **)(*((_QWORD *)this + 72) + 152LL);
    if ( v11 )
    {
      if ( *(_WORD *)v11 )
      {
        StringCchCopyW((char *)a2, v5, v11);
LABEL_8:
        v10 = 1;
        goto LABEL_9;
      }
    }
  }
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)this + 368LL))() )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 576LL))(
           this,
           a2,
           (unsigned int)v5) )
    {
      if ( *a2 )
        goto LABEL_8;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, v5, 0) )
    goto LABEL_8;
  (*(void (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 616LL))(
    this,
    a2,
    (unsigned int)v5);
LABEL_9:
  *a4 = v10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v8, &Shell32_MountPoint_GetLabel_Stop, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
