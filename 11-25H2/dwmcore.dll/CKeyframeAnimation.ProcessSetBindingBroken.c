/*
 * XREFs of ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?GetOwningProcessId@CResource@@UEBAKXZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationDisconnected@CBaseExpression@@QEAAJXZ
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CKeyframeAnimation::ProcessSetBindingBroken(
        CKeyframeAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN *a3,
        __int64 a4)
{
  signed __int32 v6; // eax
  unsigned __int32 v7; // edi
  signed __int32 v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rax
  const struct CExpressionValue *v12; // rdx
  signed __int32 v13; // eax
  __int64 (__fastcall *v14)(CResource *); // rax
  int OwningProcessId; // eax
  int v17; // [rsp+30h] [rbp-79h] BYREF
  int v18; // [rsp+34h] [rbp-75h] BYREF
  CPolygonBuilder *v19; // [rsp+38h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-69h] BYREF
  _OWORD v21[4]; // [rsp+50h] [rbp-59h] BYREF
  CPolygonBuilder *v22; // [rsp+90h] [rbp-19h] BYREF
  int v23; // [rsp+98h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v25; // [rsp+B0h] [rbp+7h] BYREF
  int *v26; // [rsp+C0h] [rbp+17h]
  __int64 v27; // [rsp+C8h] [rbp+1Fh]
  int *v28; // [rsp+D0h] [rbp+27h]
  __int64 v29; // [rsp+D8h] [rbp+2Fh]

  *((_BYTE *)this + 544) &= ~1u;
  if ( (*((_BYTE *)this + 224) & 2) == 0 )
  {
    goto LABEL_11;
  }
  v6 = CBaseExpression::NotifyAnimationDisconnected(this, (__int64)a2, (__int64)a3, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x24Du, 0LL);
    return v7;
  }
  if ( *((_BYTE *)a3 + 8) && (unsigned int)(*((_DWORD *)this + 131) - 1) <= 1 )
  {
    UserData.Ptr = *(_QWORD *)(*((_QWORD *)this + 3) + 864LL);
    UserData.Size = 0;
    v25 = 0LL;
    v26 = 0LL;
    LODWORD(v27) = 0;
    v8 = CKeyframeAnimation::Reset(this, 1, (struct CExpressionValueStack *)&UserData);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x256u, 0LL);
    }
    else
    {
      v11 = UserData.Size - 1;
      if ( (unsigned int)v11 >= (unsigned int)v27 )
      {
        memset_0(v21, 0, sizeof(v21));
        CExpressionValueStack::s_emptyValue = v21[0];
        xmmword_18044CE40 = v21[1];
        xmmword_18044CE50 = v21[2];
        xmmword_18044CE60 = v21[3];
        v23 = 0;
        v22 = 0LL;
        v19 = qword_18044CE70;
        qword_18044CE70 = 0LL;
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v19);
        dword_18044CE78 = 0;
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v22);
        v12 = (const struct CExpressionValue *)&CExpressionValueStack::s_emptyValue;
      }
      else
      {
        v12 = (const struct CExpressionValue *)(v25 + 80 * v11);
      }
      v13 = CBaseExpression::SetOutputValue(this, v12, v9, v10);
      v7 = v13;
      if ( v13 >= 0 )
      {
        --UserData.Size;
        DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v25);
        goto LABEL_10;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x259u, 0LL);
    }
    DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v25);
    return v7;
  }
LABEL_10:
  CBaseExpression::EnsureExpressionIsUnregistered(this);
LABEL_11:
  *((_BYTE *)this + 224) |= 4u;
  if ( (unsigned int)dword_18044AD80 > 5 && (byte_18044AD90 & 4) != 0 && (qword_18044AD98 & 4) == qword_18044AD98 )
  {
    v17 = *((_DWORD *)this + 18);
    v14 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)this + 144LL);
    if ( v14 == CResource::GetOwningProcessId )
    {
      OwningProcessId = CResource::GetOwningProcessId(this);
    }
    else
    {
      OwningProcessId = ((__int64 (__fastcall *)(CKeyframeAnimation *, struct CResourceTable *))v14)(this, a2);
    }
    v18 = OwningProcessId;
    v29 = 4LL;
    v28 = &v17;
    v27 = 4LL;
    v26 = &v18;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_18044AD88;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 4LL;
    UserData.Size = *(unsigned __int16 *)off_18044AD88;
    *(_QWORD *)&v25 = &unk_18041A2EA;
    UserData.Reserved = 2;
    *((_QWORD *)&v25 + 1) = 0x100000046LL;
    LODWORD(v19) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  return 0;
}
