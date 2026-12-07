/*
 * XREFs of Feature_926835003__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     Feature_926835003__private_IsEnabledFallback
 */

__int64 Feature_926835003__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_926835003__private_featureState & 0x10) != 0 )
  {
    return Feature_926835003__private_featureState & 1;
  }
  else
  {
    return Feature_926835003__private_IsEnabledFallback((unsigned int)Feature_926835003__private_featureState, 3);
  }
}
