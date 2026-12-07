/*
 * XREFs of ?OnPropertyValueChanged@CAudioSrv@@UEAAJPEBGU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGU_tagpropertykey@@@Z
 */

/*
 * Hex-Rays decompilation failed for ?OnPropertyValueChanged@CAudioSrv@@UEAAJPEBGU_tagpropertykey@@@Z
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 48h
 * movups  xmm0, xmmword ptr [r8]
 * mov     eax, [r8+10h]
 * add     rcx, 0FFFFFFFFFFFFFFB8h; this
 * lea     r8, [rsp+48h+var_28]; struct _tagpropertykey
 * mov     [rsp+48h+var_28.pid], eax
 * movaps  xmmword ptr [rsp+48h+var_28.fmtid.Data1], xmm0
 * call    ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGU_tagpropertykey@@@Z; CAudioSrv::QueueOnDeviceWorkItem(ushort const *,_tagpropertykey)
 * add     rsp, 48h
 * retn
 */
