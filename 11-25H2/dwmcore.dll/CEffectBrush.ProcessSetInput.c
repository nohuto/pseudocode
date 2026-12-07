/*
 * XREFs of ?ProcessSetInput@CEffectBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EFFECTBRUSH_SETINPUT@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?IsValidInputResource@CEffectBrush@@CA_NPEBVCResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectBrush::ProcessSetInput(
        CEffectBrush *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_EFFECTBRUSH_SETINPUT *a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  struct CResource *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rbp
  struct CResource *v12; // rdx
  void (__fastcall *v13)(__int64, unsigned int, __int64); // rax
  unsigned int v14; // ebx
  const struct CResource *v16; // rcx
  unsigned int v17; // [rsp+20h] [rbp-18h]

  if ( *((_QWORD *)this + 14) )
  {
    v6 = *((_DWORD *)a3 + 3);
    if ( v6 && v6 < *((_DWORD *)a2 + 7) && (v7 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v6 + v7)) )
    {
      v16 = *(const struct CResource **)(*((_DWORD *)a2 + 6) * v6 + v7 + 8);
      v8 = v16;
      if ( v16 && !CEffectBrush::IsValidInputResource(v16) )
      {
        v17 = 270;
        goto LABEL_18;
      }
    }
    else
    {
      v8 = 0LL;
    }
    v9 = *((unsigned int *)a3 + 2);
    if ( (unsigned int)v9 < *((_DWORD *)this + 40) )
    {
      v10 = *((_QWORD *)this + 17);
      v11 = (unsigned int)v9;
      v12 = *(struct CResource **)(v10 + 8 * v9);
      if ( v12 )
      {
        CResource::UnRegisterNotifierInternal(this, v12);
        *(_QWORD *)(v10 + 8 * v11) = 0LL;
      }
      if ( v8 )
      {
        *(_QWORD *)(*((_QWORD *)this + 17) + 8LL * *((unsigned int *)a3 + 2)) = v8;
        CResource::RegisterNotifier(this, v8);
      }
      v13 = *(void (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)this + 80LL);
      if ( v13 == CBrush::NotifyOnChanged )
      {
        CBrush::NotifyOnChanged((__int64)this, 0xEu, 0LL);
      }
      else
      {
        ((void (__fastcall *)(CEffectBrush *, __int64))v13)(this, 14LL);
      }
      return 0;
    }
    v17 = 275;
LABEL_18:
    v14 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v17, 0LL);
    return v14;
  }
  return 0;
}
