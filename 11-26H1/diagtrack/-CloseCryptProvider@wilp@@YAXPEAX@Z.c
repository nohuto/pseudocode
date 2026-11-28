/*
 * XREFs of ?CloseCryptProvider@wilp@@YAXPEAX@Z @ 0x1802386AC
 * Callers:
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DE714 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCryptProvider@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802380D4 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCryptProvider@wilp@@YAX0@ZU-$inte.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseCryptProvider(wilp *this, void *a2)
{
  BCryptCloseAlgorithmProvider(this, 0);
}
