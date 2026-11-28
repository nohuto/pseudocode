/*
 * XREFs of ??$?0V_lambda_933bc9f36739c52dd74fc3869bd2ed4a_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_933bc9f36739c52dd74fc3869bd2ed4a_@@@Z @ 0x180219EF8
 * Callers:
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18003BFE0 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800F8404 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x180219D08 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx

  result = a1;
  *(_QWORD *)(a1 + 16) = a2;
  v3 = (_QWORD *)(a1 + 8);
  *v3 = &wistd::__function::__func<_lambda_ed01672e02d6682bf5b3b76f9b133eec_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *(_QWORD *)(result + 112) = v3;
  return result;
}
