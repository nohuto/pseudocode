/*
 * XREFs of ??R_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@QEBA@XZ @ 0x1802B3644
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802B6D10 (-Run@-$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4F4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x1802B2134 (--$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFileUpdateMa.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B6580 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicke.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B6A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  struct IUnknown *v2; // rbx
  __int64 result; // rax
  bool v4; // zf
  _DWORD *v5; // rdi
  int v6; // eax
  struct IUnknown *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Details::Make<CCachedFileUpdateManager,>(&v7);
  v2 = v7;
  result = 0LL;
  v4 = v7 == 0LL;
  if ( !v7 )
    result = 2147942414LL;
  v5 = *(_DWORD **)(a1 + 16);
  *v5 = result;
  if ( !v4 )
  {
    result = (***(__int64 (__fastcall ****)(_QWORD, struct IUnknown *))a1)(*(_QWORD *)a1, v2);
    *v5 = result;
  }
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v7);
    v6 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::QueryInterface(
           &v2[2],
           &GUID_00000000_0000_0000_c000_000000000046,
           &v7);
    **(_DWORD **)(a1 + 16) = v6;
    if ( v6 >= 0 )
      **(_DWORD **)(a1 + 16) = CMarshaledInterface::Marshal(
                                 *(__int64 **)(a1 + 8),
                                 &GUID_00000000_0000_0000_c000_000000000046,
                                 v7,
                                 1);
    result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v7);
  }
  if ( v2 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(&v2[2]);
  return result;
}
