/*
 * XREFs of ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMtPtLocal::GetLabel(REGSAM *this, unsigned __int8 *a2, __int64 a3, int *a4)
{
  __int64 v5; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  char *v11; // r8
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-48h] BYREF

  v5 = (unsigned int)a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)this, &Shell32_MountPoint_GetLabel_Start, a3, 1u, &v13);
  }
  v10 = 0;
  if ( (unsigned int)CMountPoint::_GetLabelFromReg(this, a2, v5) )
  {
    goto LABEL_8;
  }
  if ( CMtPtLocal::CanUseVolume((CMtPtLocal *)this) )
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
    if ( (*(unsigned int (__fastcall **)(REGSAM *, unsigned __int8 *, _QWORD))(*(_QWORD *)this + 576LL))(
           this,
           a2,
           (unsigned int)v5) )
    {
      if ( *(_WORD *)a2 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      *(_WORD *)a2 = 0;
    }
  }
  if ( (unsigned int)CMountPoint::_GetLegacyRegIconLabel((CMountPoint *)this, (unsigned __int16 *)a2, v5, 0) )
  {
    goto LABEL_8;
  }
  (*(void (__fastcall **)(REGSAM *, unsigned __int8 *, _QWORD))(*(_QWORD *)this + 616LL))(this, a2, (unsigned int)v5);
LABEL_9:
  *a4 = v10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v8, &Shell32_MountPoint_GetLabel_Stop, v9, 1u, &v13);
  }
  return 0LL;
}
