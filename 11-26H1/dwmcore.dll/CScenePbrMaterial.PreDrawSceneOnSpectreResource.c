/*
 * XREFs of ?PreDrawSceneOnSpectreResource@CScenePbrMaterial@@MEAAXPEAUISpectreMaterial@@@Z
 * Callers:
 *     ?PreDrawSceneOnSpectreResource@CSceneMetallicRoughnessMaterial@@MEAAXPEAUISpectreMaterial@@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?ApplyInputToSpectreResource@CScenePbrMaterial@@IEAAXPEAUISpectreMaterial@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVCSceneSurfaceMaterialInput@@@Z
 */

void __fastcall CScenePbrMaterial::PreDrawSceneOnSpectreResource(CScenePbrMaterial *this, struct ISpectreMaterial *a2)
{
  __int64 v2; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 16);
  v5 = std::string::string(v10, "Material/EmissiveTexture");
  CScenePbrMaterial::ApplyInputToSpectreResource((__int64)this, (__int64)a2, (__int64)v5, v2);
  v6 = *((_QWORD *)this + 17);
  v7 = std::string::string(v10, "Material/NormalTexture");
  CScenePbrMaterial::ApplyInputToSpectreResource((__int64)this, (__int64)a2, (__int64)v7, v6);
  v8 = *((_QWORD *)this + 18);
  v9 = std::string::string(v10, "Material/OcclusionTexture");
  CScenePbrMaterial::ApplyInputToSpectreResource((__int64)this, (__int64)a2, (__int64)v9, v8);
}
