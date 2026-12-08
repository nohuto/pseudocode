/*
 * XREFs of ?CheckPrimitives@CRenderData@@AEAAJXZ
 * Callers:
 *     ?ProcessUpdate@CRenderData@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERDATA@@PEBXI@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAV23@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FlushData@CDataStreamWriter@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?GetNextItemSafe@CDataStreamReader@@QEAAJPEAIPEAPEBX0@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CRenderData::CheckPrimitives(__int64 **this)
{
  unsigned int v1; // r13d
  _LIST_ENTRY **p_Blink; // r15
  _LIST_ENTRY **v3; // rsi
  struct _LIST_ENTRY *v4; // rax
  unsigned __int64 Flink_high; // r8
  __int64 **v6; // r9
  unsigned int Blink_high; // edi
  unsigned int *v8; // r14
  struct _LIST_ENTRY *v9; // r12
  _LIST_ENTRY *Flink; // rcx
  unsigned __int64 v11; // rax
  int NextItemSafe; // eax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  _LIST_ENTRY *v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rax
  int VisualTree; // eax
  unsigned int v20; // ebx
  struct CVisualTree *v21; // rbx
  unsigned int v22; // eax
  _LIST_ENTRY *v23; // [rsp+20h] [rbp-38h]
  struct _LIST_ENTRY *v24; // [rsp+28h] [rbp-30h]
  _LIST_ENTRY *v25; // [rsp+30h] [rbp-28h]
  _LIST_ENTRY **v26; // [rsp+38h] [rbp-20h] BYREF
  _LIST_ENTRY **v27; // [rsp+40h] [rbp-18h]
  unsigned int v28; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+40h]
  unsigned int v31; // [rsp+A8h] [rbp+50h] BYREF
  unsigned __int64 v32; // [rsp+B0h] [rbp+58h] BYREF
  struct CVisualTree *v33; // [rsp+B8h] [rbp+60h] BYREF

  v32 = 0LL;
  v1 = 0;
  p_Blink = 0LL;
  v3 = 0LL;
  v4 = CDataStreamWriter::FlushData((CDataStreamWriter *)(this + 9));
  v23 = 0LL;
  Blink_high = 0;
  v8 = 0LL;
  v24 = v4;
  v9 = v4;
  v31 = 0;
  Flink = v4->Flink;
  if ( v4 == v4->Flink )
  {
    NextItemSafe = 1;
    goto LABEL_8;
  }
  Flink_high = HIDWORD(Flink[1].Flink);
  p_Blink = &Flink[1].Blink;
  v23 = v4->Flink;
  v3 = &Flink[1].Blink;
  v32 = Flink_high;
  if ( Flink_high )
  {
    if ( Flink_high >= 8 && *(_DWORD *)p_Blink >= 8u && (*(_BYTE *)p_Blink & 3) == 0 )
    {
      v11 = *(unsigned int *)p_Blink;
      if ( v11 <= Flink_high )
      {
        v8 = (unsigned int *)&Flink[1].Blink + 1;
        Blink_high = HIDWORD(Flink[1].Blink);
        v3 = (_LIST_ENTRY **)((char *)p_Blink + v11);
        v31 = Blink_high;
        NextItemSafe = 0;
        goto LABEL_8;
      }
    }
  }
  else
  {
    NextItemSafe = 1;
    if ( Flink->Flink == v9 )
    {
      goto LABEL_8;
    }
  }
  NextItemSafe = -2147467259;
  while ( 1 )
  {
LABEL_8:
    if ( NextItemSafe )
    {
      *((_BYTE *)v6 + 297) = v1 <= 1;
      return 0LL;
    }
    if ( Blink_high <= 0x1B8 )
    {
      if ( Blink_high != 440 && Blink_high != 434 && Blink_high != 435 && Blink_high != 437 && Blink_high - 438 > 1 )
      {
LABEL_45:
        ModuleFailFastForHRESULT(0x88980403, retaddr);
      }
LABEL_14:
      ++v1;
      goto LABEL_15;
    }
    if ( Blink_high == 441 )
    {
      goto LABEL_14;
    }
    if ( Blink_high == 442 )
    {
      break;
    }
    if ( Blink_high - 443 > 1 )
    {
      goto LABEL_45;
    }
LABEL_15:
    NextItemSafe = -2147467259;
    v14 = (unsigned __int64)p_Blink + (unsigned int)Flink_high - (_QWORD)v3;
    if ( v14 )
    {
      if ( v14 >= 8 && *(_DWORD *)v3 >= 8u && (*(_BYTE *)v3 & 3) == 0 )
      {
        v15 = *(unsigned int *)v3;
        if ( v15 <= v14 )
        {
          v8 = (unsigned int *)v3 + 1;
          v3 = (_LIST_ENTRY **)((char *)v3 + v15);
          Blink_high = *v8;
          NextItemSafe = 0;
          v31 = *v8;
        }
      }
    }
    else
    {
      v8 = 0LL;
      v33 = 0LL;
      v16 = v23->Flink;
      NextItemSafe = 1;
      if ( v23->Flink != v9 )
      {
        v22 = HIDWORD(v16[1].Flink);
        v26 = &v16[1].Blink;
        v27 = &v16[1].Blink;
        v25 = v16;
        v28 = v22;
        NextItemSafe = CDataStreamReader::GetNextItemSafe(
                         (CDataStreamReader *)&v26,
                         &v31,
                         (const void **)&v33,
                         (unsigned int *)&v32);
        LODWORD(Flink_high) = v28;
        v9 = v24;
        v3 = v27;
        p_Blink = v26;
        Blink_high = v31;
        v8 = (unsigned int *)v33;
        v32 = v28;
        if ( NextItemSafe == 1 )
        {
          v23 = v25;
          if ( v25->Flink != v24 )
          {
            NextItemSafe = -2147467259;
          }
        }
        else
        {
          v23 = v25;
        }
      }
    }
    v6 = this;
  }
  v17 = v8[1];
  v18 = v6[17];
  v33 = 0LL;
  VisualTree = CVisual::GetVisualTree((CVisual *)v18[v17], &v33);
  v20 = VisualTree;
  if ( VisualTree >= 0 )
  {
    if ( this[22] == this[23] )
    {
      std::vector<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy> &>(
        this + 21,
        this[22],
        (__int64 *)&v33);
      v21 = v33;
    }
    else
    {
      v21 = v33;
      wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
        this[22]++,
        (struct ID3D11Texture2D *)v33);
    }
    v1 = 2;
    if ( v21 )
    {
      (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    LODWORD(Flink_high) = v32;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)retaddr,
    401LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\renderdata.cpp",
    (const char *)(unsigned int)VisualTree);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
  return v20;
}
