/*
 * XREFs of ?ActivateChannelTrigger@CApplicationChannel@DirectComposition@@QEAAJI@Z
 * Callers:
 *     ?ForceRender@CConnection@DirectComposition@@QEAAJXZ
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?EnsureShellPropertyAndTriggerAccess@CApplicationChannel@DirectComposition@@UEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::ActivateChannelTrigger(
        DirectComposition::CApplicationChannel *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // si
  int v5; // ebx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rdx
  __int64 (*v10)(void); // rax
  int v11; // eax
  int v12; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax

  v4 = 0;
  v5 = 0;
  if ( !a2 )
  {
    v5 = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 64LL))(this);
    if ( v5 >= 0 )
    {
      v14 = *((_DWORD *)this + 14);
      if ( (v14 & 8) != 0 )
      {
        return (unsigned int)v5;
      }
      *((_DWORD *)this + 14) = v14 | 8;
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    if ( (*(unsigned int (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 8LL))(this) == 2 )
    {
      v18 = *((_DWORD *)this + 14);
      if ( (v18 & 0x10) != 0 )
      {
        goto LABEL_11;
      }
      v17 = v18 | 0x10;
LABEL_27:
      *((_DWORD *)this + 14) = v17;
      v4 = 1;
      goto LABEL_11;
    }
    return (unsigned int)-1073741790;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( (*(unsigned int (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 8LL))(this) == 2 )
    {
      v16 = *((_DWORD *)this + 14);
      if ( (v16 & 0x20) != 0 )
      {
        goto LABEL_11;
      }
      v17 = v16 | 0x20;
      goto LABEL_27;
    }
    return (unsigned int)-1073741790;
  }
  v9 = (unsigned int)(v8 - 1);
  if ( (_DWORD)v9 )
  {
    if ( (_DWORD)v9 != 1 )
    {
      return (unsigned int)-1073741811;
    }
    v5 = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 64LL))(this);
    if ( v5 >= 0 )
    {
      v15 = *((_DWORD *)this + 14);
      if ( (v15 & 0x80u) == 0 )
      {
        *((_DWORD *)this + 14) = v15 | 0x80;
        v11 = v5;
        goto LABEL_10;
      }
    }
LABEL_11:
    v11 = v5;
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
    goto LABEL_12;
  }
  v10 = *(__int64 (**)(void))(*(_QWORD *)this + 64LL);
  if ( (char *)v10 == (char *)DirectComposition::CApplicationChannel::EnsureShellPropertyAndTriggerAccess )
  {
    v11 = DirectComposition::CApplicationChannel::EnsureShellPropertyAndTriggerAccess(
            (DirectComposition::CConnection **)this,
            v9,
            a3,
            a4);
  }
  else
  {
    v11 = v10();
  }
  v5 = v11;
  if ( v11 < 0 )
  {
    goto LABEL_11;
  }
  v12 = *((_DWORD *)this + 14);
  if ( (v12 & 0x40) != 0 )
  {
    goto LABEL_11;
  }
  *((_DWORD *)this + 14) = v12 | 0x40;
LABEL_10:
  v4 = 1;
LABEL_12:
  v5 = v11;
  if ( v4 )
  {
LABEL_13:
    *((_BYTE *)this + 264) |= 1u;
  }
  return (unsigned int)v5;
}
