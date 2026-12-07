/*
 * XREFs of ?CopyUmdFileName@ADAPTER_RENDER@@QEBAJPEAU_D3DKMT_UMDFILENAMEINFO@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetUMDFileName@ADAPTER_RENDER@@AEBAJW4_KMTUMDVERSION@@AEAU_UNICODE_STRING@@@Z
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall ADAPTER_RENDER::CopyUmdFileName(ADAPTER_RENDER *this, struct _D3DKMT_UMDFILENAMEINFO *a2)
{
  KMTUMDVERSION Version; // edx
  __int64 result; // rax
  struct _UNICODE_STRING v5; // [rsp+20h] [rbp-18h] BYREF

  Version = a2->Version;
  if ( (unsigned int)Version >= (NUM_KMTUMDVERSIONS|KMTUMDVERSION_DX11) )
  {
    return 3221225485LL;
  }
  v5 = 0LL;
  result = ADAPTER_RENDER::GetUMDFileName(this, Version, &v5);
  if ( (int)result >= 0 )
  {
    if ( !v5.Length || v5.Length == 4 && *(_DWORD *)v5.Buffer == 4063292 )
    {
      return 3221225485LL;
    }
    return RtlStringCbCopyNW((char *)a2->UmdFileName, v5.Length, (char *)v5.Buffer, v5.Length);
  }
  return result;
}
