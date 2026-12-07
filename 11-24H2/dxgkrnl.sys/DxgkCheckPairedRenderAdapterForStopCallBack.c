/*
 * XREFs of ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Flush@BLTQUEUE@@QEAAXXZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     __security_check_cookie
 *     Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledDeviceUsageNoInline
 *     TriggerRenderAdapterPairingChangedWnf
 */

__int64 __fastcall DxgkCheckPairedRenderAdapterForStopCallBack(struct DXGADAPTER *this, DXGADAPTER *a2)
{
  __int64 v2; // rsi
  unsigned int v5; // r13d
  unsigned int i; // r14d
  struct DXGDEVICE *VidPnSourceOwner; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int j; // ebx
  struct _LUID *v11; // rdx
  unsigned __int64 v13; // [rsp+28h] [rbp-49h] BYREF
  DXGADAPTER *v14[2]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v16[64]; // [rsp+58h] [rbp-19h] BYREF

  v2 = *((_QWORD *)this + 396);
  v5 = *(_DWORD *)(v2 + 96);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15, this, 1);
  if ( *((_DWORD *)this + 50) == 1 )
  {
    if ( *((_BYTE *)a2 + 209) && !*((_QWORD *)this + 397) )
    {
      COREACCESS::COREACCESS((COREACCESS *)v16, this);
      COREACCESS::AcquireExclusive((__int64)v16, 1, 0);
      for ( i = 0; i < v5; ++i )
      {
        VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner((ADAPTER_DISPLAY *)v2, i);
        if ( VidPnSourceOwner && *(DXGADAPTER **)(*((_QWORD *)VidPnSourceOwner + 2) + 16LL) == a2 )
        {
          v8 = *(_QWORD *)(v2 + 464);
          v9 = 3040LL * i;
          BLTQUEUE::Flush((BLTQUEUE *)(v9 + *(_QWORD *)(v8 + 8)));
          BLTQUEUE::Reset((BLTQUEUE *)(v9 + *(_QWORD *)(v8 + 8)), 0);
        }
      }
      COREACCESS::~COREACCESS((COREACCESS *)v16);
    }
    v14[0] = 0LL;
    ADAPTER_DISPLAY::GetPairedRenderAdapter((ADAPTER_DISPLAY *)v2, v14, 0LL);
    if ( v14[0] == a2 )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= v5 )
        {
          ADAPTER_DISPLAY::SetPairedRenderAdapter((ADAPTER_DISPLAY *)v2, 0LL, 0LL);
          goto LABEL_18;
        }
        if ( ADAPTER_DISPLAY::IsPartOfDesktop((ADAPTER_DISPLAY *)v2, j) )
        {
          break;
        }
      }
      *(_BYTE *)(v2 + 288) = 1;
      if ( (unsigned int)Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledDeviceUsageNoInline() )
      {
        v13 = 0x200000000LL;
        DXGADAPTER::IsAdapterSessionized(this, v11, 0LL, &v13);
        TriggerRenderAdapterPairingChangedWnf(v13);
      }
    }
LABEL_18:
    DXGADAPTER_REFERENCE::Assign(v14, 0LL);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
  return 0LL;
}
