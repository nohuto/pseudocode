/*
 * XREFs of ?Escape@DXGDEVICE@@QEAAJPEAU_D3DKMT_DEVICE_ESCAPE@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::Escape(ADAPTER_RENDER **this, struct _D3DKMT_DEVICE_ESCAPE *a2)
{
  unsigned int v3; // ebx
  __int64 Type; // rdx
  struct _KTHREAD **Current; // rax
  struct DXGPROCESS *v7; // rax
  D3DKMT_HANDLE v8; // ecx
  __int64 v9; // r10
  __int64 v10; // r9
  int v11; // ecx
  int v12; // ecx
  _EX_RUNDOWN_REF *v13; // rdx
  unsigned int v14; // eax
  _BYTE v15[40]; // [rsp+50h] [rbp-28h] BYREF
  _EX_RUNDOWN_REF *v16; // [rsp+80h] [rbp+8h] BYREF

  v3 = 0;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5397;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      5397LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Type = a2->Type;
  if ( !(_DWORD)Type )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v15, Current);
    v7 = DXGPROCESS::GetCurrent();
    v8 = (a2->VidPnFromAllocation.hPrimaryAllocation >> 6) & 0xFFFFFF;
    if ( v8 < *((_DWORD *)v7 + 74) )
    {
      v9 = *((_QWORD *)v7 + 35);
      v10 = 2LL * v8;
      v11 = *(_DWORD *)(v9 + 16LL * v8 + 8);
      if ( ((a2->VidPnFromAllocation.hPrimaryAllocation >> 25) & 0x60) == (v11 & 0x60) && (v11 & 0x2000) == 0 )
      {
        v12 = v11 & 0x1F;
        if ( v12 )
        {
          if ( v12 == 5 )
          {
            v13 = *(_EX_RUNDOWN_REF **)(v9 + 8 * v10);
            goto LABEL_14;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v13 = 0LL;
LABEL_14:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v16, v13);
    if ( v16 )
    {
      v14 = *(_DWORD *)(v16[6].Count + 4);
      if ( (v14 & 0x2003) != 0 )
      {
        a2->VidPnFromAllocation.VidPnSourceId = (v14 >> 6) & 0xF;
      }
      else
      {
        v3 = -1073741811;
        WdLogSingleEntry2(3LL, a2->VidPnFromAllocation.hPrimaryAllocation, -1073741811LL);
        WdLogGlobalForLineNumber = 5424;
      }
    }
    else
    {
      v3 = -1073741811;
      WdLogSingleEntry2(3LL, a2->VidPnFromAllocation.hPrimaryAllocation, -1073741811LL);
      WdLogGlobalForLineNumber = 5414;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v16);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    return v3;
  }
  if ( (_DWORD)Type == 1 )
  {
    return 3221225659LL;
  }
  v3 = -1073741811;
  WdLogSingleEntry2(3LL, Type, -1073741811LL);
  WdLogGlobalForLineNumber = 5444;
  return v3;
}
