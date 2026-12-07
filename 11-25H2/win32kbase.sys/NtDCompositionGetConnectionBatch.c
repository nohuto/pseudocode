/*
 * XREFs of NtDCompositionGetConnectionBatch
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?GetBatches@CConnection@DirectComposition@@QEAAJPEAPEBUUCE_RDP_HEADER@@@Z
 *     ?GetRDPHeaderUserMode@CBatch@DirectComposition@@QEAAPEAUUCE_RDP_HEADER@@XZ
 *     _guard_dispatch_icall
 *     McTemplateK0p_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDCompositionGetConnectionBatch(__int64 a1, volatile void *a2, _QWORD *a3)
{
  _QWORD *v3; // r13
  int Batches; // ebx
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx
  _ERESOURCE *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  _ERESOURCE *v15; // rbx
  __int64 v16; // rax
  _QWORD *v17; // r8
  _QWORD **v18; // rcx
  __int64 j; // r13
  _QWORD *v20; // rax
  _QWORD *v21; // r14
  __int64 v22; // r15
  __int64 v23; // r14
  bool v24; // sf
  DirectComposition::CBatch *v25; // rcx
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r14
  _ERESOURCE *v32; // rcx
  _QWORD *v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // rax
  _QWORD *i; // rdx
  __int64 v39; // [rsp+38h] [rbp-90h]
  __int64 v40; // [rsp+40h] [rbp-88h]
  __int64 v41; // [rsp+48h] [rbp-80h]
  __int64 v42; // [rsp+50h] [rbp-78h]
  struct UCE_RDP_HEADER *v43; // [rsp+58h] [rbp-70h] BYREF
  __int64 v44; // [rsp+60h] [rbp-68h] BYREF
  __int64 v45; // [rsp+68h] [rbp-60h] BYREF
  struct UCE_RDP_HEADER *v46; // [rsp+70h] [rbp-58h]
  __int64 v47; // [rsp+78h] [rbp-50h] BYREF
  __int64 v48; // [rsp+80h] [rbp-48h] BYREF
  __int64 v49; // [rsp+88h] [rbp-40h]
  struct UCE_RDP_HEADER *RDPHeaderUserMode; // [rsp+D8h] [rbp+10h]
  __int64 v52; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a3;
  Batches = 0;
  v6 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( a2 && a3 )
  {
    v44 = 0LL;
    RtlCopyFromUser(&v44, a2, 8uLL);
    v6 = v44;
    v42 = v44;
  }
  else
  {
    Batches = -1073741811;
  }
  if ( Batches >= 0 )
  {
    KeEnterCriticalRegion();
    v7 = 0LL;
    v8 = 0LL;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
    v11 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v11 )
    {
      v8 = *(_QWORD *)(v11 + 256);
    }
    if ( v8 )
    {
      v12 = *(_ERESOURCE **)(v8 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v12, 1u);
      v13 = *(_QWORD *)(v8 + 24);
      if ( v13 && a1 == *(_QWORD *)(v8 + 16) )
      {
        _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
        v7 = *(_QWORD *)(v8 + 24);
        Batches = 0;
        v6 = v42;
      }
      else
      {
        Batches = -1073741790;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 32));
      KeLeaveCriticalRegion();
    }
    else
    {
      Batches = -1073741823;
    }
    if ( Batches >= 0 )
    {
      if ( v6 )
      {
        v52 = 0LL;
        Batches = -1073741275;
        v14 = *(_QWORD *)(v7 + 192);
        if ( v14 )
        {
          Batches = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, v6, &v52);
        }
        if ( Batches >= 0 )
        {
          v15 = *(_ERESOURCE **)(v7 + 16);
          KeEnterCriticalRegion();
          ExAcquireResourceSharedLite(v15, 1u);
          if ( *(_DWORD *)(v7 + 148) )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 144), 1, 2) == 2 )
            {
              v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 64LL))(v52);
              if ( v16 )
              {
                v17 = *(_QWORD **)(v16 + 8);
              }
              else
              {
                v17 = 0LL;
              }
              v18 = *(_QWORD ***)(v7 + 112);
              if ( v18 )
              {
                for ( i = *v18; i; i = (_QWORD *)*i )
                {
                  v18 = (_QWORD **)i;
                }
                *v18 = v17;
              }
              else
              {
                *(_QWORD *)(v7 + 112) = v17;
              }
              Batches = 0;
              v46 = 0LL;
              for ( j = 0LL; ; j = v26 )
              {
                v20 = *(_QWORD **)(v7 + 112);
                if ( !v20 )
                {
                  break;
                }
                v49 = v20[19];
                v21 = (_QWORD *)v20[17];
                v22 = v20[18] + 40LL;
                Batches = 0;
                if ( !v21[6] )
                {
                  v48 = 0LL;
                  v47 = 0LL;
                  v45 = 0LL;
                  LODWORD(v41) = 2;
                  LODWORD(v40) = 0x400000;
                  LODWORD(v39) = 2;
                  Batches = MmMapViewOfSection(
                              v21[3],
                              *(_QWORD *)(v21[2] + 16LL),
                              (__int64)&v45,
                              0LL,
                              4096LL,
                              (__int64)&v48,
                              (__int64)&v47,
                              v39,
                              v40,
                              v41);
                  if ( Batches >= 0 )
                  {
                    v21[6] = v45;
                  }
                }
                if ( Batches < 0 )
                {
                  v23 = 0LL;
                }
                else
                {
                  v23 = v22 + v21[6];
                }
                v24 = Batches < 0;
                if ( Batches < 0 )
                {
                  goto LABEL_43;
                }
                v25 = *(DirectComposition::CBatch **)(v7 + 112);
                v26 = *((_QWORD *)v25 + 18) + *(_QWORD *)(*((_QWORD *)v25 + 17) + 56LL);
                RDPHeaderUserMode = DirectComposition::CBatch::GetRDPHeaderUserMode(v25);
                v27 = *(unsigned int *)(*(_QWORD *)(v7 + 112) + 20LL);
                *(_DWORD *)(v26 + 4) = 40;
                *(_DWORD *)v26 = v27;
                *(_QWORD *)(v26 + 8) = 0LL;
                v28 = *(_QWORD *)(v7 + 112);
                if ( *(_DWORD *)(v28 + 20) == 7 )
                {
                  *(_DWORD *)(v26 + 16) = *(_DWORD *)(*(_QWORD *)(v28 + 8) + 28LL);
                  *(_QWORD *)(v26 + 24) = v23;
                  *(_DWORD *)(v26 + 20) = v49;
                  v27 = *(_QWORD *)(v7 + 112);
                  *(_QWORD *)(v27 + 64) = *(_QWORD *)(v7 + 168);
                }
                if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
                {
                  McTemplateK0p_EtwWriteTransfer(v27, &DCompGetBatchEvent, &W32kControlGuid, *(_QWORD *)(v7 + 112));
                }
                v29 = *(__int64 **)(v7 + 112);
                v30 = *v29;
                v49 = *v29;
                *((_BYTE *)v29 + 32) |= 4u;
                v31 = v29[1];
                if ( *((_DWORD *)v29 + 5) == 7 )
                {
                  v32 = *(_ERESOURCE **)(v31 + 392);
                  if ( v32 )
                  {
                    DirectComposition::CCriticalSection::AcquireExclusive(v32);
                    if ( (*(_DWORD *)(v31 + 248))-- == 1 )
                    {
                      KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(v31 + 384) + 8LL), 1, 0);
                    }
                    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 392));
                    KeLeaveCriticalRegion();
                    v30 = v49;
                  }
                }
                v33 = *(_QWORD **)(v7 + 128);
                v34 = *(_QWORD *)(v7 + 112);
                if ( v33 )
                {
                  *v33 = v34;
                }
                else
                {
                  *(_QWORD *)(v7 + 120) = v34;
                }
                v35 = *(_QWORD **)(v7 + 112);
                *(_QWORD *)(v7 + 128) = v35;
                *v35 = 0LL;
                *(_QWORD *)(v7 + 112) = v30;
                if ( j )
                {
                  *(_QWORD *)(j + 8) = RDPHeaderUserMode;
                }
                else
                {
                  v46 = RDPHeaderUserMode;
                }
              }
              v24 = Batches < 0;
LABEL_43:
              v3 = a3;
              if ( !v24 )
              {
                v43 = v46;
                *(_DWORD *)(v7 + 144) = 0;
              }
            }
            else
            {
              Batches = -1073740024;
            }
          }
          else
          {
            Batches = -1073741300;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
          KeLeaveCriticalRegion();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 8LL))(v52);
        }
      }
      else
      {
        Batches = DirectComposition::CConnection::GetBatches((DirectComposition::CConnection *)v7, &v43);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 8), 0xFFFFFFFF) == 1 && v7 )
      {
        DirectComposition::CConnection::`scalar deleting destructor'((char **)v7);
      }
    }
    KeLeaveCriticalRegion();
    if ( Batches >= 0 )
    {
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (_QWORD *)MmUserProbeAddress;
      }
      *v3 = v43;
    }
  }
  return (unsigned int)Batches;
}
