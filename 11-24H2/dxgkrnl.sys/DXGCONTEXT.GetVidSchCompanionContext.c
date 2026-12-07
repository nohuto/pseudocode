/*
 * XREFs of ?GetVidSchCompanionContext@DXGCONTEXT@@QEAAPEAU_VIDSCH_CONTEXT@@XZ
 * Callers:
 *     ?GetVidMmCompanionContext@DXGCONTEXT@@QEAAPEAUVIDMM_COMPANION_CONTEXT@@XZ
 *     DxgkUpdateGpuVirtualAddress
 * Callees:
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     ?VidSchCreateContext@VIDSCH_EXPORT@@QEAAPEAU_VIDSCH_CONTEXT@@PEAVDXGCONTEXT@@PEAU_VIDSCH_CONTEXT_DATA@@@Z
 *     __security_check_cookie
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 */

struct _VIDSCH_CONTEXT *__fastcall DXGCONTEXT::GetVidSchCompanionContext(DXGCONTEXT *this)
{
  struct _VIDSCH_CONTEXT *result; // rax
  __int64 v3; // rax
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+24h] [rbp-34h]
  __int128 v7; // [rsp+34h] [rbp-24h]

  result = (struct _VIDSCH_CONTEXT *)*((_QWORD *)this + 33);
  if ( !result )
  {
    v5 = 0;
    v3 = *((_QWORD *)this + 2);
    v7 = 0LL;
    v6 = 0LL;
    LODWORD(v7) = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 416LL);
    if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
    {
      DWORD1(v7) = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
    }
    v4 = *((_DWORD *)this + 97);
    v5 |= 0x40u;
    *(_QWORD *)((char *)&v6 + 4) = v4;
    result = VIDSCH_EXPORT::VidSchCreateContext(
               *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
               this,
               (struct _VIDSCH_CONTEXT_DATA *)&v5);
    *((_QWORD *)this + 33) = result;
  }
  return result;
}
