/*
 * XREFs of ?TraceInteractionConfiguration@GestureTargeting@InputTraceLogging@@SAXPEBVCInteraction@@@Z
 * Callers:
 *     ?HitTestTreeWalkResult@DWM@InputTraceLogging@@SAXKW4DIT_HITTESTATTRIBUTES@@QEAXQEAUHWND__@@1PEBVCInteraction@@@Z
 *     ?InputTransparencyEvaluation@DWM@InputTraceLogging@@SAXPEBVCInteraction@@_N@Z
 *     ?MarkForFurtherEvaluation@DWM@InputTraceLogging@@SAXPEBVCInteraction@@_N@Z
 *     ?SetInteractionChain@GestureTargeting@InputTraceLogging@@SAXKPEBVCInteraction@@@Z
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     atexit
 */

void __fastcall InputTraceLogging::GestureTargeting::TraceInteractionConfiguration(const struct CInteraction *a1)
{
  int *v2; // r15
  int *v3; // r13
  int *v4; // r12
  int *v5; // r14
  int v6; // ebx
  int v7; // edi
  __int64 v8; // r10
  int v9; // ecx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  void (*v15)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+4Ch] [rbp-B4h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+64h] [rbp-9Ch] BYREF
  int v30; // [rsp+68h] [rbp-98h] BYREF
  int v31; // [rsp+6Ch] [rbp-94h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+74h] [rbp-8Ch] BYREF
  int v34; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v35[3]; // [rsp+7Ch] [rbp-84h] BYREF
  LPVOID Context; // [rsp+88h] [rbp-78h] BYREF
  const struct CInteraction *v37; // [rsp+90h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  void *v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+CCh] [rbp-34h]
  const struct CInteraction **v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  _DWORD *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  int *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  int *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  int *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  int *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]
  int *v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]
  int *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  int *v63; // [rsp+170h] [rbp+70h]
  __int64 v64; // [rsp+178h] [rbp+78h]
  int *v65; // [rsp+180h] [rbp+80h]
  __int64 v66; // [rsp+188h] [rbp+88h]
  int *v67; // [rsp+190h] [rbp+90h]
  __int64 v68; // [rsp+198h] [rbp+98h]
  int *v69; // [rsp+1A0h] [rbp+A0h]
  __int64 v70; // [rsp+1A8h] [rbp+A8h]
  int *v71; // [rsp+1B0h] [rbp+B0h]
  __int64 v72; // [rsp+1B8h] [rbp+B8h]
  int *v73; // [rsp+1C0h] [rbp+C0h]
  __int64 v74; // [rsp+1C8h] [rbp+C8h]
  int *v75; // [rsp+1D0h] [rbp+D0h]
  __int64 v76; // [rsp+1D8h] [rbp+D8h]
  int *v77; // [rsp+1E0h] [rbp+E0h]
  __int64 v78; // [rsp+1E8h] [rbp+E8h]
  int *v79; // [rsp+1F0h] [rbp+F0h]
  __int64 v80; // [rsp+1F8h] [rbp+F8h]
  int *v81; // [rsp+200h] [rbp+100h]
  __int64 v82; // [rsp+208h] [rbp+108h]

  if ( *((_DWORD *)a1 + 118) )
  {
    v2 = (int *)*((_QWORD *)a1 + 56);
  }
  else
  {
    v2 = 0LL;
  }
  if ( *((_DWORD *)a1 + 158) )
  {
    v3 = (int *)*((_QWORD *)a1 + 76);
  }
  else
  {
    v3 = 0LL;
  }
  if ( *((_DWORD *)a1 + 198) )
  {
    v4 = (int *)*((_QWORD *)a1 + 96);
  }
  else
  {
    v4 = 0LL;
  }
  if ( *((_DWORD *)a1 + 238) )
  {
    v5 = (int *)*((_QWORD *)a1 + 116);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = 0;
  v7 = 0;
  if ( *((_BYTE *)a1 + 1632) )
  {
    v7 = *((_DWORD *)a1 + 410);
    v6 = v7 & *((_DWORD *)a1 + 409);
  }
  if ( *((_BYTE *)a1 + 1644) )
  {
    v9 = *((_DWORD *)a1 + 413);
    v6 |= v9 & *((_DWORD *)a1 + 412);
    v7 |= v9;
  }
  if ( *((_BYTE *)a1 + 1656) )
  {
    v10 = *((_DWORD *)a1 + 416);
    v6 |= v10 & *((_DWORD *)a1 + 415);
    v7 |= v10;
  }
  Context = 0LL;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`InputTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_18044E138 = 0LL;
    Context = &qword_18044E130;
    qword_18044E130 = &CompositorTracing::`vftable';
    byte_18044E140 = 0;
    dword_18044E144 = 0;
    qword_18044E148 = (struct _tlgProvider_t *)&`InputTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18044E130, qword_18044E148, v15);
    InitOnceComplete(&`InputTraceLogging::Instance'::`2'::wrapper, 0, &qword_18044E130);
  }
  v8 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v8 > 4u
    && (*(_DWORD *)(v8 + 16) & 0x800LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x800LL) == *(_QWORD *)(v8 + 24) )
  {
    v27 = *((_DWORD *)a1 + 250);
    v25 = v7;
    v26 = v6;
    if ( v5 )
    {
      v17 = v5[1];
      v18 = *v5;
      v11 = v5[2];
    }
    else
    {
      v17 = 0;
      v11 = 0;
      v18 = 0;
    }
    v28 = v11;
    v29 = *((_DWORD *)a1 + 238);
    if ( v4 )
    {
      v19 = v4[1];
      v20 = *v4;
      v12 = v4[2];
    }
    else
    {
      v19 = 0;
      v12 = 0;
      v20 = 0;
    }
    v30 = v12;
    v31 = *((_DWORD *)a1 + 198);
    if ( v3 )
    {
      v21 = v3[1];
      v22 = *v3;
      v13 = v3[2];
    }
    else
    {
      v21 = 0;
      v13 = 0;
      v22 = 0;
    }
    v32 = v13;
    v33 = *((_DWORD *)a1 + 158);
    if ( v2 )
    {
      v23 = v2[1];
      v24 = *v2;
      v14 = v2[2];
    }
    else
    {
      v23 = 0;
      v14 = 0;
      v24 = 0;
    }
    v34 = v14;
    v35[0] = *((_DWORD *)a1 + 118);
    v81 = &v25;
    v79 = &v26;
    v77 = &v27;
    v75 = &v17;
    v73 = &v18;
    v71 = &v28;
    v69 = &v29;
    v67 = &v19;
    v65 = &v20;
    v63 = &v30;
    v61 = &v31;
    v59 = &v21;
    v57 = &v22;
    v55 = &v32;
    v53 = &v33;
    v51 = &v23;
    v49 = &v24;
    v47 = &v34;
    v45 = v35;
    v43 = &v37;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v8 + 8);
    v37 = a1;
    v82 = 4LL;
    v80 = 4LL;
    v78 = 4LL;
    v76 = 4LL;
    v74 = 4LL;
    v72 = 4LL;
    v70 = 4LL;
    v68 = 4LL;
    v66 = 4LL;
    v64 = 4LL;
    v62 = 4LL;
    v60 = 4LL;
    v58 = 4LL;
    v56 = 4LL;
    v54 = 4LL;
    v52 = 4LL;
    v50 = 4LL;
    v48 = 4LL;
    v46 = 4LL;
    v44 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 2048LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v40 = &unk_180418557;
    UserData.Reserved = 2;
    v41 = 334;
    v42 = 1;
    v35[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v8 + 32), &EventDescriptor, 0LL, 0LL, 0x16u, &UserData);
  }
}
