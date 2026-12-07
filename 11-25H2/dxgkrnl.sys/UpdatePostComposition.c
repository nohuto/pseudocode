/*
 * XREFs of ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueWork@DXGWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall UpdatePostComposition(unsigned int a1, char a2, int a3, int a4, struct ADAPTER_DISPLAY *a5)
{
  __int64 v7; // r15
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // r9
  char v12; // cl
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  struct DXGPROCESS *Current; // rax
  _BYTE v16[40]; // [rsp+20h] [rbp-28h] BYREF

  v7 = a1;
  v9 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct ADAPTER_DISPLAY *)((char *)a5 + 480), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
  v10 = *((_QWORD *)a5 + 16);
  v11 = 4032 * v7;
  v12 = *(_BYTE *)(v10 + 4032 * v7 + 704);
  if ( !a2 )
  {
    if ( !v12 )
    {
      goto LABEL_3;
    }
    *(_DWORD *)(v10 + v11 + 708) = 0;
    *(_DWORD *)(*((_QWORD *)a5 + 16) + v11 + 712) = 0;
    *(_BYTE *)(*((_QWORD *)a5 + 16) + v11 + 704) = 0;
LABEL_11:
    v9 = 1;
    goto LABEL_3;
  }
  if ( !v12 || *(_DWORD *)(v10 + v11 + 708) != a3 || *(_DWORD *)(v10 + v11 + 712) != a4 )
  {
    *(_DWORD *)(v10 + v11 + 708) = a3;
    *(_DWORD *)(*((_QWORD *)a5 + 16) + v11 + 712) = a4;
    *(_BYTE *)(*((_QWORD *)a5 + 16) + v11 + 704) = a2;
    goto LABEL_11;
  }
LABEL_3:
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v16);
  if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v9 )
    {
      v13 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v14 = v13;
      if ( v13 )
      {
        v13[1] = 0LL;
        v13[2] = 0LL;
        *v13 = 0LL;
        DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v13, *((struct DXGADAPTER **)a5 + 2));
        *((_DWORD *)v14 + 4) = v7;
        Current = DXGPROCESS::GetCurrent();
        DXGWORKQUEUE::QueueWork(
          (PLIST_ENTRY)(*((_QWORD *)Current + 8) + 104LL),
          (_LIST_ENTRY *)lambda_24e08458ef26c9ee62f207e756e9a646_::_lambda_invoker_cdecl_,
          (_LIST_ENTRY *)v14);
      }
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
}
